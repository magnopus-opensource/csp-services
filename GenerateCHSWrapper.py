#!/usr/bin/env python3

from __future__ import annotations

import json
import os
import subprocess
import shutil
import re
import sys

from dataclasses import dataclass, field
from jinja2 import Environment, FileSystemLoader
from typing import Any, Dict, List, Set
from urllib import request

from Swagger import SwaggerFile, OpenApi
from Config import config


def is_enum_schema(value: OpenApi.Schema) -> bool:
    return 'enum' in value.keys()


def make_identifier(value: str) -> str:
    return value.replace('/', '_').replace('-', '_').replace('.', '_').replace('{', '').replace('}', '')


def make_definition(value: str) -> str:
    '''
    Replaces a subset of non-supported c++ characters in string with common delimiter.

    Currently we also migrate the use '-' to '_' due to duplicated signature definitions when used in generation
    E.g. 'GET api/v1/poi/{id}' and 'GET api/v1/poi-id' would resolve as poiIdGet.
    '''
    return value.replace('/', '#').replace('-', '_').replace('.', '#').replace('{', '').replace('}', '')


def make_camel_case(value: str) -> str:
    value = make_definition(value)
    words = [x for x in value.split('#') if x]

    for i, word in enumerate(words):
        if i == 0:
            words[i] = word[0].lower() + word[1:]
        else:
            words[i] = word[0].upper() + word[1:]

    return ''.join(words)


def make_pascal_case(value: str) -> str:
    value = make_definition(value)
    words = [x for x in value.split('#') if x]

    for i, word in enumerate(words):
        words[i] = word[0].upper() + word[1:]

    return ''.join(words)


def split_by_newline(value: str) -> list[str]:
    return re.split(r'[\r\n]+', value)


HTTP_METHODS = ('get', 'put', 'post', 'delete', 'patch', 'head', 'options', 'trace')
SCHEMA_REF_PREFIX = '#/components/schemas/'
INTERNAL_API_EXTENSION = 'x-internal-api'


@dataclass
class ServiceFilterResult:
    paths: Dict[str, OpenApi.Path]
    schemas: Dict[str, OpenApi.Schema]
    total_endpoints: int
    internal_endpoints: int
    total_schemas: int
    public_not_included: List[str] = field(default_factory=list)


def endpoint_key(method_name: str, route_path: str) -> str:
    return f"{ method_name.upper() } { route_path }"


def collect_schema_refs(node: Any, refs: Set[str]) -> None:
    '''
    Adds the name of every schema referenced (via '#/components/schemas/<name>') anywhere within node to refs.
    '''
    if isinstance(node, dict):
        for value in node.values():
            collect_schema_refs(value, refs)
    elif isinstance(node, list):
        for value in node:
            collect_schema_refs(value, refs)
    elif isinstance(node, str) and node.startswith(SCHEMA_REF_PREFIX):
        refs.add(node[len(SCHEMA_REF_PREFIX):])


def referenced_schemas(paths: Dict[str, OpenApi.Path], schemas: Dict[str, OpenApi.Schema]) -> Set[str]:
    '''
    Returns the names of all schemas reachable from the given paths, following references between schemas.
    Each swagger file has a components.schemas section that defines every data model, such as GroupDto or LoginRequest.
    Each schema becomes a C++ class in Dto.h/Dto.cpp. Endpoints don't contain models directly; they point at them:

    "responses": { "200": { "content": { "application/json": { "schema": { "$ref": "#/components/schemas/SocialProviderInfo" } } } } }
    '''
    pending: Set[str] = set()
    collect_schema_refs(paths, pending)

    reachable: Set[str] = set()
    while pending:
        name = pending.pop()
        if name in reachable or name not in schemas:
            continue
        reachable.add(name)
        collect_schema_refs(schemas[name], pending)

    return reachable


def filter_service(service_name: str, service: SwaggerFile, endpoints: List[str], errors: List[str]) -> ServiceFilterResult:
    '''
    Keeps only the endpoints listed in config, and the schemas they reference.

    Two stages are applied: an endpoint must be in our include list, and it must not be marked internal by CHS.
    An included endpoint that is internal, or that no longer exists, is reported in errors.
    '''
    included = set(endpoints)
    found: Set[str] = set()
    kept_paths: Dict[str, OpenApi.Path] = {}
    total = 0
    internal = 0
    public_not_included: List[str] = []

    '''
    This runs once per service and does a single pass over service['paths']. In an OpenAPI file that looks like:
    "paths": {
        "/api/v1/social-providers/{provider}": {
            "get": { "tags": ["SocialProvider"], "parameters": [...], "responses": {...} }
        }
    }
    '''
    for route_path, route in service['paths'].items():
        for method_name, method in route.items():
            if method_name not in HTTP_METHODS:
                continue

            total += 1
            key = endpoint_key(method_name, route_path)
            is_internal = method.get(INTERNAL_API_EXTENSION) is True

            if is_internal:
                internal += 1

            if key not in included:
                if not is_internal:
                    public_not_included.append(key)
                continue

            found.add(key)

            if is_internal:
                errors.append(f"{ service_name }: '{ key }' is in the include list but CHS marks it as internal ({ INTERNAL_API_EXTENSION })")
                continue

            kept_paths.setdefault(route_path, {})[method_name] = method

    for key in sorted(included - found):
        errors.append(f"{ service_name }: '{ key }' is in the include list but does not exist in the swagger file")

    if len(included) != len(endpoints):
        errors.append(f"{ service_name }: the include list contains duplicate entries")

    all_schemas = service.get('components', {}).get('schemas', {})
    reachable = referenced_schemas(kept_paths, all_schemas)

    # Preserve the swagger file's ordering so the generated output stays stable between runs
    kept_schemas = {name: schema for name, schema in all_schemas.items() if name in reachable}

    return ServiceFilterResult(
        paths=kept_paths,
        schemas=kept_schemas,
        total_endpoints=total,
        internal_endpoints=internal,
        total_schemas=len(all_schemas),
        public_not_included=sorted(public_not_included),
    )


def write_report(results: Dict[str, ServiceFilterResult]) -> None:
    lines = [
        '# Generation report',
        '',
        'Endpoints are generated only if they are in the include list in `Config.py` and are not marked internal by CHS',
        f'(`"{ INTERNAL_API_EXTENSION }": true`). Schemas are generated only if a generated endpoint references them.',
        '',
        '| Service | Endpoints generated | Endpoints in swagger | Internal | Schemas generated | Schemas in swagger |',
        '|---|---|---|---|---|---|',
    ]

    for service_name, result in results.items():
        generated = sum(len(route) for route in result.paths.values())
        lines.append(f'| { service_name } | { generated } | { result.total_endpoints } | { result.internal_endpoints } | '
                     f'{ len(result.schemas) } | { result.total_schemas } |')

    lines += ['', '## Public endpoints not in the include list', '',
              'These are available to CSP but are not generated. Add one to `Config.py` to generate it.', '']

    for service_name, result in results.items():
        lines.append(f'### { service_name } ({ len(result.public_not_included) })')
        lines.append('')
        lines += [f'- `{ key }`' for key in result.public_not_included] or ['None']
        lines.append('')

    with open('generated/GenerationReport.md', 'w', encoding='utf-8') as f:
        f.write('\n'.join(lines))

    print('Generation summary (full report: generated/GenerationReport.md)')
    for line in lines[5:5 + 2 + len(results)]:
        print(f'  { line }')


def main():
    # Ensure our current working directory is always this script's directory
    os.chdir(os.path.abspath(os.path.dirname(__file__)))

    services: Dict[str, SwaggerFile] = {}

    # Fetch swagger files
    for entry in config['swagger_files']:
        with request.urlopen(entry['url']) as data:
            services[entry['service']] = json.load(data)

    # Filter endpoints and schemas, failing before any generated code is touched if the include lists are out of date
    errors: List[str] = []
    results: Dict[str, ServiceFilterResult] = {
        entry['service']: filter_service(entry['service'], services[entry['service']], entry['endpoints'], errors)
        for entry in config['swagger_files']
    }

    if errors:
        print('Generation aborted: the include lists in Config.py do not match the swagger files.', file=sys.stderr)
        for error in errors:
            print(f'  - { error }', file=sys.stderr)
        sys.exit(1)

    # Clean previously-generated code
    shutil.rmtree('generated', ignore_errors=True)

    os.makedirs('generated/Services')

    # Initialise Jinja environment
    env = Environment(
        loader=FileSystemLoader('Templates'),
        extensions=['jinja2_workarounds.MultiLineInclude']
    )

    env.tests['enum_schema'] = is_enum_schema

    env.filters['camelcase'] = make_camel_case
    env.filters['pascalcase'] = make_pascal_case
    env.filters['identifier'] = make_identifier

    env.filters['split_by_newline'] = split_by_newline

    # Render source files
    model_header_template = env.get_template("dto.h.jinja2")
    model_source_template = env.get_template("dto.cpp.jinja2")
    api_interface_template = env.get_template("api.h.interface.jinja2")
    api_mock_template = env.get_template("api.h.mock.jinja2")
    api_header_template = env.get_template("api.h.jinja2")
    api_source_template = env.get_template("api.cpp.jinja2")

    for service_name, result in results.items():
        os.mkdir(f"generated/Services/{ service_name }")

        schemas = result.schemas

        # Ensure each schema has a 'properties' field, making an empty one if not so the rendering doesn't fail.
        for schema in schemas.values():
            if isinstance(schema, dict) and 'properties' not in schema:
                schema['properties'] = {}

        # Render data models header
        with open(f"generated/Services/{ service_name }/Dto.h", 'w', encoding="utf-8") as f:
            f.write(model_header_template.render(service_name=service_name, schemas=schemas))

        # Render data models source
        with open(f"generated/Services/{ service_name }/Dto.cpp", 'w', encoding="utf-8") as f:
            f.write(model_source_template.render(service_name=service_name, schemas=schemas))

        # Group routes by tag
        grouped_routes: Dict[str, Dict[str, OpenApi.Path]] = {}

        for route_path, route in result.paths.items():
            for method_name, method in route.items():
                tag = method['tags'][0]

                if not tag in grouped_routes:
                    grouped_routes[tag] = {}
                
                if not route_path in grouped_routes[tag]:
                    grouped_routes[tag][route_path] = {}
                
                grouped_routes[tag][route_path][method_name] = method
        
        # Render API interface
        with open(f"generated/Services/{ service_name }/I{ service_name }ApiBase.h", 'w', encoding="utf-8") as f:
            f.write(api_interface_template.render(service_name=service_name, tags=grouped_routes))

        # Render API mock
        with open(f"generated/Services/{ service_name }/{ service_name }ApiMock.h", 'w', encoding="utf-8") as f:
            f.write(api_mock_template.render(service_name=service_name, tags=grouped_routes))

        # Render API header
        with open(f"generated/Services/{ service_name }/Api.h", 'w', encoding="utf-8") as f:
            f.write(api_header_template.render(service_name=service_name, tags=grouped_routes))
        
        # Render API source
        with open(f"generated/Services/{ service_name }/Api.cpp", 'w', encoding="utf-8") as f:
            f.write(api_source_template.render(service_name=service_name, tags=grouped_routes))
    
        # Format output with clang-format
        subprocess.run(
            f"clang-format \
                --style=file \
                -i \
                generated/Services/{ service_name }/**.h generated/Services/{ service_name }/**.cpp",
            shell=True
        )

    write_report(results)


if __name__ == '__main__':
    main()