

#pragma once

#include "Services/AggregationService/Dto.h"
#include "Services/AggregationService/IAggregationServiceApiBase.h"

#include <gmock/gmock.h>

namespace csp::services::generated::aggregationservice
{


class ExternalServiceProxyApiMock final : public IExternalServiceProxyApiBase
{
public:
	ExternalServiceProxyApiMock() : IExternalServiceProxyApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				service_proxyPost,
				(const service_proxyPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class SequenceApiMock final : public ISequenceApiBase
{
public:
	SequenceApiMock() : ISequenceApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				sequencesGet,
				(const sequencesGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				sequencesPut,
				(const sequencesPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				sequencesKeysKeyGet,
				(const sequencesKeysKeyGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				sequencesKeysDelete,
				(const sequencesKeysDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class ShopifyApiMock final : public IShopifyApiBase
{
public:
	ShopifyApiMock() : IShopifyApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyProductsProductIdGet,
				(const spacesSpaceIdVendorsShopifyProductsProductIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyProductsVariantsGet,
				(const spacesSpaceIdVendorsShopifyProductsVariantsGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyPut,
				(const spacesSpaceIdVendorsShopifyPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				vendorsShopifyValidatePut,
				(const vendorsShopifyValidatePutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				vendorsShopifyUsersUserIdStorefrontsGet,
				(const vendorsShopifyUsersUserIdStorefrontsGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyCartsPost,
				(const spacesSpaceIdVendorsShopifyCartsPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyCartsCartIdGet,
				(const spacesSpaceIdVendorsShopifyCartsCartIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyCartsCartIdPut,
				(const spacesSpaceIdVendorsShopifyCartsCartIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsShopifyCartsCartIdCheckout_infoGet,
				(const spacesSpaceIdVendorsShopifyCartsCartIdCheckout_infoGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class SpaceApiMock final : public ISpaceApiBase
{
public:
	SpaceApiMock() : ISpaceApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				spacesSpaceIdDelete,
				(const spacesSpaceIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdDuplicatePost,
				(const spacesSpaceIdDuplicatePostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class TicketedSpaceApiMock final : public ITicketedSpaceApiBase
{
public:
	TicketedSpaceApiMock() : ITicketedSpaceApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				spacesSpaceIdEventsPost,
				(const spacesSpaceIdEventsPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdEventsEventIdPut,
				(const spacesSpaceIdEventsEventIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesEventsGet,
				(const spacesEventsGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesSpaceIdVendorsVendorNameEventsVendorEventIdTicketsVendorTicketIdPut,
				(const spacesSpaceIdVendorsVendorNameEventsVendorEventIdTicketsVendorTicketIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				spacesTicketedGet,
				(const spacesTicketedGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				vendorsVendorNameUsersUserIdProvider_infoGet,
				(const vendorsVendorNameUsersUserIdProvider_infoGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};


} // namespace csp::services::generated::aggregationservice