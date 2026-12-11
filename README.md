# 🌎 Connected Spaces Platform - Services

[![](https://img.shields.io/badge/readme%20style-standard-brightgreen.svg?style=flat-square)](https://github.com/magnopus-opensource/csp-services/blob/main/LICENSE)
[![](https://img.shields.io/badge/License-Apache2.0-blue)](https://github.com/magnopus-opensource/csp-services/blob/main/LICENSE)


## Background
This repository contains the set of automatically generated C++ source files that describe the RESTful API endpoints that provide key service functionality to the [Connected Space Platform](https://github.com/magnopus-opensource/connected-spaces-platform).

For those seeking to build their own services compatible with CSP, these source files can be considered a spec from which other RESTful services can be built.

## 🔧 Regenerating the source files
Run `regenerate_wrapper.bat` (or `pip install -r requirements.txt` followed by `python ./GenerateCHSWrapper.py`). The swagger files are fetched from internal URLs, so this needs access to the Magnopus network.

Only the parts of each service that CSP uses are generated:
- Each service in `Config.py` has an `endpoints` list, written as `"VERB /path"` exactly as they appear in the swagger file. Only these endpoints, and the schemas they reference, are generated.
- Endpoints that CHS marks as internal (`"x-internal-api": true`) are never generated.

Generation fails without touching `generated/` if an endpoint in an include list is marked internal or no longer exists. Each run writes `generated/GenerationReport.md`, which lists the public endpoints that are available but not included. To start using one, add it to the service's `endpoints` list and regenerate.

## 👷‍♀️ Contributions 

PRs are welcome! If have any ideas you would like to contribute please see our contribution page.

 - [Contribution](/CONTRIBUTING.md)


****

 ## ©️ License

 [Apache-2.0](https://github.com/magnopus-opensource/csp-services/blob/main/LICENSE)

