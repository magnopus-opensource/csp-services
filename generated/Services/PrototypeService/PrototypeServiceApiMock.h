

#pragma once

#include "Services/PrototypeService/Dto.h"
#include "Services/PrototypeService/IPrototypeServiceApiBase.h"

#include <gmock/gmock.h>

namespace csp::services::generated::prototypeservice
{


class AssetDetailApiMock final : public IAssetDetailApiBase
{
public:
	AssetDetailApiMock() : IAssetDetailApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				prototypesPrototypeIdAsset_detailsPost,
				(const prototypesPrototypeIdAsset_detailsPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesPrototypeIdAsset_detailsAssetDetailIdGet,
				(const prototypesPrototypeIdAsset_detailsAssetDetailIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesPrototypeIdAsset_detailsAssetDetailIdPut,
				(const prototypesPrototypeIdAsset_detailsAssetDetailIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesPrototypeIdAsset_detailsAssetDetailIdDelete,
				(const prototypesPrototypeIdAsset_detailsAssetDetailIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesAsset_detailsGet,
				(const prototypesAsset_detailsGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPost,
				(const prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class PrototypeApiMock final : public IPrototypeApiBase
{
public:
	PrototypeApiMock() : IPrototypeApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				prototypesPost,
				(const prototypesPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesGet,
				(const prototypesGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesDelete,
				(const prototypesDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPost,
				(const prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesCountGet,
				(const prototypesCountGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesIdGet,
				(const prototypesIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesIdPut,
				(const prototypesIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesIdDelete,
				(const prototypesIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				prototypesNameNameGet,
				(const prototypesNameNameGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};


} // namespace csp::services::generated::prototypeservice