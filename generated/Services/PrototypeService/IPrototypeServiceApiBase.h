

#pragma once

#include "CSP/Common/CancellationToken.h"
#include "Common/Web/HttpPayload.h"
#include "Dto.h"
#include "Services/ApiBase/ApiBase.h"

#include <optional>
#include <string>


namespace csp::services::generated::prototypeservice
{


class IAssetDetailApiBase : public csp::services::ApiBase
{
public:
	IAssetDetailApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct prototypesPrototypeIdAsset_detailsPostParams
	{
		const utility::string_t& prototypeId;
		const std::shared_ptr<AssetDetailDto>& RequestBody;
	};


	/// <summary>
	/// Creates a new AssetBundle linked to a Prototype
	/// </summary>
	/// <remarks>
	/// POST /api/v1/prototypes/{prototypeId}/asset-details
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesPrototypeIdAsset_detailsPost(const prototypesPrototypeIdAsset_detailsPostParams& Params,
														csp::services::ApiResponseHandlerBase* ResponseHandler,
														csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesPrototypeIdAsset_detailsAssetDetailIdGetParams
	{
		const utility::string_t& prototypeId;
		const utility::string_t& assetDetailId;
	};


	/// <summary>
	/// Locates the assetDetail by its unique identifier prototype
	/// </summary>
	/// <remarks>
	/// GET /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesPrototypeIdAsset_detailsAssetDetailIdGet(const prototypesPrototypeIdAsset_detailsAssetDetailIdGetParams& Params,
																	csp::services::ApiResponseHandlerBase* ResponseHandler,
																	csp::common::CancellationToken& CancellationToken) const = 0;

	struct prototypesPrototypeIdAsset_detailsAssetDetailIdPutParams
	{
		const utility::string_t& prototypeId;
		const utility::string_t& assetDetailId;
		const std::shared_ptr<AssetDetailDto>& RequestBody;
	};


	/// <summary>
	/// Locates the assetDetail by its unique identifier  assetDetailId and the prototype  prototypeId it belongs to
	/// and updates the writable fields of that assetDetail with the new values from the request body.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesPrototypeIdAsset_detailsAssetDetailIdPut(const prototypesPrototypeIdAsset_detailsAssetDetailIdPutParams& Params,
																	csp::services::ApiResponseHandlerBase* ResponseHandler,
																	csp::common::CancellationToken& CancellationToken) const = 0;

	struct prototypesPrototypeIdAsset_detailsAssetDetailIdDeleteParams
	{
		const utility::string_t& prototypeId;
		const utility::string_t& assetDetailId;
	};


	/// <summary>
	/// Locates the assetDetails by its unique identifier  assetDetailId and the prototype  prototypeId it belongs to
	/// and deletes it from the data store.
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void prototypesPrototypeIdAsset_detailsAssetDetailIdDelete(const prototypesPrototypeIdAsset_detailsAssetDetailIdDeleteParams& Params,
																	   csp::services::ApiResponseHandlerBase* ResponseHandler,
																	   csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesAsset_detailsGetParams
	{
		const std::optional<std::vector<utility::string_t>>& Ids;
		const std::optional<std::vector<utility::string_t>>& SupportedPlatforms;
		const std::optional<std::vector<utility::string_t>>& AssetTypes;
		const std::optional<std::vector<utility::string_t>>& Styles;
		const std::optional<std::vector<utility::string_t>>& Names;
		const std::optional<utility::string_t>& CreatedAfter;
		const std::optional<std::vector<utility::string_t>>& PrototypeIds;
		const std::optional<std::vector<utility::string_t>>& PrototypeNames;
		const std::optional<std::vector<utility::string_t>>& PrototypeParentNames;
		const std::optional<std::vector<utility::string_t>>& Tags;
		const std::optional<std::vector<utility::string_t>>& ExcludedTags;
		const std::optional<bool>& TagsAll;
		const std::optional<std::shared_ptr<GlobalScopeFilter>>& Scope;
	};


	/// <summary>
	/// Locates the assetDetails by asset detail filters
	/// </summary>
	/// <remarks>
	/// GET /api/v1/prototypes/asset-details
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesAsset_detailsGet(const prototypesAsset_detailsGetParams& Params,
											csp::services::ApiResponseHandlerBase* ResponseHandler,
											csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPostParams
	{
		const utility::string_t& prototypeId;
		const utility::string_t& assetDetailId;
		const std::optional<bool>& skipAssetPipeline;
		const std::shared_ptr<csp::web::HttpPayload>& FormFile;
	};


	/// <summary>
	/// Uploads AssetDetail file to S3 Bucket
	/// </summary>
	/// <remarks>
	/// POST /api/v1/prototypes/{prototypeId}/asset-details/{assetDetailId}/blob
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPost(const prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPostParams& Params,
																		 csp::services::ApiResponseHandlerBase* ResponseHandler,
																		 csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IAssetDetailApiBase() = default;
};

class IPrototypeApiBase : public csp::services::ApiBase
{
public:
	IPrototypeApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct prototypesPostParams
	{
		const std::shared_ptr<PrototypeDto>& RequestBody;
	};


	/// <summary>
	/// Creates a new prototype
	/// </summary>
	/// <remarks>
	/// POST /api/v1/prototypes
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesPost(const prototypesPostParams& Params,
								csp::services::ApiResponseHandlerBase* ResponseHandler,
								csp::common::CancellationToken& CancellationToken) const = 0;

	struct prototypesGetParams
	{
		const std::optional<std::vector<utility::string_t>>& Tags;
		const std::optional<std::vector<utility::string_t>>& ExcludedTags;
		const std::optional<bool>& TagsAll;
		const std::optional<std::vector<utility::string_t>>& Ids;
		const std::optional<std::vector<utility::string_t>>& Names;
		const std::optional<std::vector<utility::string_t>>& PartialNames;
		const std::optional<std::vector<utility::string_t>>& ExcludedIds;
		const std::optional<std::vector<utility::string_t>>& PointOfInterestIds;
		const std::optional<utility::string_t>& ParentId;
		const std::optional<std::vector<utility::string_t>>& GroupIds;
		const std::optional<std::vector<utility::string_t>>& Types;
		const std::optional<bool>& HasGroup;
		const std::optional<utility::string_t>& CreatedBy;
		const std::optional<utility::string_t>& CreatedAfter;
		const std::optional<std::vector<utility::string_t>>& PrototypeOwnerIds;
		const std::optional<std::vector<utility::string_t>>& ReadAccessFilters;
		const std::optional<std::vector<utility::string_t>>& WriteAccessFilters;
		const std::optional<std::vector<utility::string_t>>& ExcludedTypes;
		const std::optional<std::shared_ptr<GlobalScopeFilter>>& Scope;
		const std::optional<int32_t>& Skip;
		const std::optional<int32_t>& Limit;
		const std::optional<utility::string_t>& SortBy;
		const std::optional<std::shared_ptr<SortDirection>>& SortDirection;
	};


	/// <summary>
	/// Search across all of the prototypes for those that match the search criteria
	/// or an empty list if none found
	/// </summary>
	/// <remarks>
	/// GET /api/v1/prototypes
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesGet(const prototypesGetParams& Params,
							   csp::services::ApiResponseHandlerBase* ResponseHandler,
							   csp::common::CancellationToken& CancellationToken) const = 0;

	struct prototypesDeleteParams
	{
		const std::optional<std::vector<utility::string_t>>& ids;
	};


	/// <summary>
	/// Locates all prototypes by their unique identifier(s) ids
	/// and deletes them from the data store.
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/prototypes
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void prototypesDelete(const prototypesDeleteParams& Params,
								  csp::services::ApiResponseHandlerBase* ResponseHandler,
								  csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPostParams
	{
		const utility::string_t& originalGroupId;
		const utility::string_t& newGroupId;
		const std::shared_ptr<DuplicateGroupPrototypesOptions>& RequestBody;
	};


	/// <summary>
	/// Duplicates prototype(s) to a new group by filters
	/// </summary>
	/// <remarks>
	/// POST /api/v1/prototypes/group-owned/{originalGroupId}/duplicate/{newGroupId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void
		prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPost(const prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPostParams& Params,
																	csp::services::ApiResponseHandlerBase* ResponseHandler,
																	csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesCountGetParams
	{
		const std::optional<std::vector<utility::string_t>>& Tags;
		const std::optional<std::vector<utility::string_t>>& ExcludedTags;
		const std::optional<bool>& TagsAll;
		const std::optional<std::vector<utility::string_t>>& Ids;
		const std::optional<std::vector<utility::string_t>>& Names;
		const std::optional<std::vector<utility::string_t>>& PartialNames;
		const std::optional<std::vector<utility::string_t>>& ExcludedIds;
		const std::optional<std::vector<utility::string_t>>& PointOfInterestIds;
		const std::optional<utility::string_t>& ParentId;
		const std::optional<std::vector<utility::string_t>>& GroupIds;
		const std::optional<std::vector<utility::string_t>>& Types;
		const std::optional<bool>& HasGroup;
		const std::optional<utility::string_t>& CreatedBy;
		const std::optional<utility::string_t>& CreatedAfter;
		const std::optional<std::vector<utility::string_t>>& PrototypeOwnerIds;
		const std::optional<std::vector<utility::string_t>>& ReadAccessFilters;
		const std::optional<std::vector<utility::string_t>>& WriteAccessFilters;
		const std::optional<std::vector<utility::string_t>>& ExcludedTypes;
		const std::optional<std::shared_ptr<GlobalScopeFilter>>& Scope;
	};


	/// <summary>
	/// Search across all of the prototypes for those that match the search criteria
	/// and return the count of those that match.
	/// </summary>
	/// <remarks>
	/// GET /api/v1/prototypes/count
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesCountGet(const prototypesCountGetParams& Params,
									csp::services::ApiResponseHandlerBase* ResponseHandler,
									csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesIdGetParams
	{
		const utility::string_t& id;
	};


	/// <summary>
	/// Locates the prototype by its unique identifier id
	/// </summary>
	/// <remarks>
	/// GET /api/v1/prototypes/{id}
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesIdGet(const prototypesIdGetParams& Params,
								 csp::services::ApiResponseHandlerBase* ResponseHandler,
								 csp::common::CancellationToken& CancellationToken) const = 0;

	struct prototypesIdPutParams
	{
		const utility::string_t& id;
		const std::shared_ptr<PrototypeDto>& RequestBody;
	};


	/// <summary>
	/// Locates the prototype by its unique identifier id
	/// and updates the writable fields of that prototype with the new values from the request body.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/prototypes/{id}
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesIdPut(const prototypesIdPutParams& Params,
								 csp::services::ApiResponseHandlerBase* ResponseHandler,
								 csp::common::CancellationToken& CancellationToken) const = 0;

	struct prototypesIdDeleteParams
	{
		const utility::string_t& id;
	};


	/// <summary>
	/// Locates the prototype by its unique identifier id
	/// and deletes it from the data store.
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/prototypes/{id}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void prototypesIdDelete(const prototypesIdDeleteParams& Params,
									csp::services::ApiResponseHandlerBase* ResponseHandler,
									csp::common::CancellationToken& CancellationToken) const = 0;



	struct prototypesNameNameGetParams
	{
		const utility::string_t& name;
	};


	/// <summary>
	/// Locates the prototype by its unique name
	/// </summary>
	/// <remarks>
	/// GET /api/v1/prototypes/name/{name}
	/// Authorization:
	/// magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator,graph-status-update
	/// </remarks>
	virtual void prototypesNameNameGet(const prototypesNameNameGetParams& Params,
									   csp::services::ApiResponseHandlerBase* ResponseHandler,
									   csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IPrototypeApiBase() = default;
};


} // namespace csp::services::generated::prototypeservice