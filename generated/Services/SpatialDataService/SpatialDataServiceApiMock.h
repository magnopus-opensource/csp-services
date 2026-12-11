

#pragma once

#include "Services/SpatialDataService/Dto.h"
#include "Services/SpatialDataService/ISpatialDataServiceApiBase.h"

#include <gmock/gmock.h>

namespace csp::services::generated::spatialdataservice
{


class AnchorsApiMock final : public IAnchorsApiBase
{
public:
	AnchorsApiMock() : IAnchorsApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				anchorsPost,
				(const anchorsPostParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				anchorsDelete,
				(const anchorsDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				anchorsGet,
				(const anchorsGetParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				anchor_resolutionsPost,
				(const anchor_resolutionsPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class PointOfInterestApiMock final : public IPointOfInterestApiBase
{
public:
	PointOfInterestApiMock() : IPointOfInterestApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				poiIdPut,
				(const poiIdPutParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				poiIdDelete,
				(const poiIdDeleteParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				poiGet,
				(const poiGetParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				poiPost,
				(const poiPostParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
};


} // namespace csp::services::generated::spatialdataservice