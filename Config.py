from typing import TypedDict, List


class SwaggerFileEntry(TypedDict):
    url: str
    service: str
    # The endpoints to generate code for, each written as "VERB /path" exactly as it appears in the swagger file.
    # Only these endpoints, and the schemas they reference, are generated. An endpoint marked as internal
    # ("x-internal-api": true) by CHS must never be listed here: generation fails if one is.
    endpoints: List[str]


class Config(TypedDict):
    swagger_files: List[SwaggerFileEntry]


config: Config = {
    'swagger_files': [
        {
            'url': 'https://ogs-internal.magnopus-dev.cloud/mag-user/swagger/v1/swagger.json',
            'service': 'UserService',
            'endpoints': [
                'POST /analytics/bulk',
                'GET /api/v1/applications/{applicationName}/settings/{context}',
                'PUT /api/v1/applications/{applicationName}/settings/{context}',
                'PUT /api/v1/group-codes/{groupCode}/users/{userId}',
                'GET /api/v1/groups',
                'POST /api/v1/groups',
                'GET /api/v1/groups/lite',
                'GET /api/v1/groups/{groupId}',
                'DELETE /api/v1/groups/{groupId}/banned-users/{userId}',
                'PUT /api/v1/groups/{groupId}/banned-users/{userId}',
                'GET /api/v1/groups/{groupId}/email-invites',
                'POST /api/v1/groups/{groupId}/email-invites',
                'GET /api/v1/groups/{groupId}/email-invites/accepted',
                'POST /api/v1/groups/{groupId}/email-invites/bulk',
                'PUT /api/v1/groups/{groupId}/lite',
                'DELETE /api/v1/groups/{groupId}/moderators/{userId}',
                'PUT /api/v1/groups/{groupId}/moderators/{userId}',
                'PUT /api/v1/groups/{groupId}/owner/{newGroupOwnerId}',
                'DELETE /api/v1/groups/{groupId}/users/{userId}',
                'GET /api/v1/social-providers/{provider}',
                'GET /api/v1/tenants/{tenant}/applications/{applicationName}/settings/{context}',
                'POST /api/v1/users',
                'POST /api/v1/users/emails/{email}/confirm-email/re-send',
                'POST /api/v1/users/forgot-password',
                'GET /api/v1/users/lite',
                'POST /api/v1/users/login',
                'POST /api/v1/users/login-guest',
                'POST /api/v1/users/login-social',
                'POST /api/v1/users/logout',
                'POST /api/v1/users/refresh',
                'DELETE /api/v1/users/{userId}',
                'GET /api/v1/users/{userId}',
                'POST /api/v1/users/{userId}/confirm-email',
                'PUT /api/v1/users/{userId}/display-name',
                'GET /api/v1/users/{userId}/groups',
                'GET /api/v1/users/{userId}/settings/{context}',
                'PUT /api/v1/users/{userId}/settings/{context}',
                'POST /api/v1/users/{userId}/token-change-password',
                'POST /api/v1/users/{userId}/upgrade-guest',
                'POST /api/v1/vendors/stripe/checkout-sessions',
                'GET /api/v1/vendors/stripe/customer-portals/{userId}',
                'GET /ping',
            ],
        },
        {
            'url': 'https://ogs-internal.magnopus-dev.cloud/mag-prototype/swagger/v1/swagger.json',
            'service': 'PrototypeService',
            'endpoints': [
                'DELETE /api/v1/prototypes',
                'GET /api/v1/prototypes',
                'POST /api/v1/prototypes',
                'GET /api/v1/prototypes/asset-details',
                'GET /api/v1/prototypes/count',
                'POST /api/v1/prototypes/group-owned/{originalGroupId}/duplicate/{newGroupId}',
                'GET /api/v1/prototypes/name/{name}',
                'DELETE /api/v1/prototypes/{id}',
                'GET /api/v1/prototypes/{id}',
                'PUT /api/v1/prototypes/{id}',
                'POST /api/v1/prototypes/{prototypeId}/asset-details',
                'DELETE /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}',
                'GET /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}',
                'PUT /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}',
                'POST /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}/blob',
            ],
        },
        {
            'url': 'https://ogs-internal.magnopus-dev.cloud/mag-spatialdata/swagger/v1/swagger.json',
            'service': 'SpatialDataService',
            'endpoints': [
                'POST /api/v1/anchor-resolutions',
                'DELETE /api/v1/anchors',
                'GET /api/v1/anchors',
                'POST /api/v1/anchors',
                'GET /api/v1/poi',
                'POST /api/v1/poi',
                'DELETE /api/v1/poi/{id}',
                'PUT /api/v1/poi/{id}',
            ],
        },
        {
            'url': 'https://ogs-internal.magnopus-dev.cloud/oly-aggregation/swagger/v1/swagger.json',
            'service': 'AggregationService',
            'endpoints': [
                'GET /api/v1/sequences',
                'PUT /api/v1/sequences',
                'DELETE /api/v1/sequences/keys',
                'GET /api/v1/sequences/keys/{key}',
                'GET /api/v1/spaces/events',
                'GET /api/v1/spaces/ticketed',
                'DELETE /api/v1/spaces/{spaceId}',
                'POST /api/v1/spaces/{spaceId}/duplicate',
                'POST /api/v1/spaces/{spaceId}/events',
                'PUT /api/v1/spaces/{spaceId}/events/{eventId}',
                'PUT /api/v1/spaces/{spaceId}/vendors/shopify',
                'POST /api/v1/spaces/{spaceId}/vendors/shopify/carts',
                'GET /api/v1/spaces/{spaceId}/vendors/shopify/carts/{cartId}',
                'PUT /api/v1/spaces/{spaceId}/vendors/shopify/carts/{cartId}',
                'GET /api/v1/spaces/{spaceId}/vendors/shopify/carts/{cartId}/checkout-info',
                'GET /api/v1/spaces/{spaceId}/vendors/shopify/products/variants',
                'GET /api/v1/spaces/{spaceId}/vendors/shopify/products/{productId}',
                'PUT /api/v1/spaces/{spaceId}/vendors/{vendorName}/events/{vendorEventId}/tickets/{vendorTicketId}',
                'GET /api/v1/vendors/shopify/users/{userId}/storefronts',
                'PUT /api/v1/vendors/shopify/validate',
                'GET /api/v1/vendors/{vendorName}/users/{userId}/provider-info',
                'POST /service-proxy',
            ],
        },
        {
            'url': 'https://ogs-internal.magnopus-dev.cloud/mag-tracking/swagger/v1/swagger.json',
            'service': 'TrackingService',
            'endpoints': [],
        },
        {
            'url': 'https://ogs-multiplayer-internal.magnopus-dev.cloud/mag-multiplayer/swagger/v1/swagger.json',
            'service': 'MultiplayerService',
            'endpoints': [
                'GET /api/v1/scopes/referenceType/{referenceType}/referenceId/{referenceId}',
                'PUT /api/v1/scopes/{id}',
                'GET /api/v1/scopes/{scopeId}/leader',
                'POST /api/v1/scopes/{scopeId}/leader-election',
            ],
        },
    ]
}
