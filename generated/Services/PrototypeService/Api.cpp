

#include "Api.h"

#include "Common/Web/HttpPayload.h"

#include <fmt/format.h>
#include <string>


namespace csp::services::generated::prototypeservice
{


AssetDetailApi::AssetDetailApi(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
	: IAssetDetailApiBase(InWebClient, InServiceDefinition)
{
}

AssetDetailApi::~AssetDetailApi()
{
}



void AssetDetailApi::prototypesPrototypeIdAsset_detailsPost([[maybe_unused]] const prototypesPrototypeIdAsset_detailsPostParams& Params,
															csp::services::ApiResponseHandlerBase* ResponseHandler,
															csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(
		fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/{prototypeId}/asset-details")
			.c_str(),
		{Params.prototypeId});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}



void AssetDetailApi::prototypesPrototypeIdAsset_detailsAssetDetailIdGet(
	[[maybe_unused]] const prototypesPrototypeIdAsset_detailsAssetDetailIdGetParams& Params,
	csp::services::ApiResponseHandlerBase* ResponseHandler,
	csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}",
								  ServiceDefinition.GetURI().c_str(),
								  ServiceDefinition.GetVersion(),
								  "/prototypes/{prototypeId}/asset-details/{assetDetailId}")
						  .c_str(),
					  {Params.prototypeId, Params.assetDetailId});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}


void AssetDetailApi::prototypesPrototypeIdAsset_detailsAssetDetailIdPut(
	[[maybe_unused]] const prototypesPrototypeIdAsset_detailsAssetDetailIdPutParams& Params,
	csp::services::ApiResponseHandlerBase* ResponseHandler,
	csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}",
								  ServiceDefinition.GetURI().c_str(),
								  ServiceDefinition.GetVersion(),
								  "/prototypes/{prototypeId}/asset-details/{assetDetailId}")
						  .c_str(),
					  {Params.prototypeId, Params.assetDetailId});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::PUT, Uri, Payload, ResponseHandler, CancellationToken);
}


void AssetDetailApi::prototypesPrototypeIdAsset_detailsAssetDetailIdDelete(
	[[maybe_unused]] const prototypesPrototypeIdAsset_detailsAssetDetailIdDeleteParams& Params,
	csp::services::ApiResponseHandlerBase* ResponseHandler,
	csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}",
								  ServiceDefinition.GetURI().c_str(),
								  ServiceDefinition.GetVersion(),
								  "/prototypes/{prototypeId}/asset-details/{assetDetailId}")
						  .c_str(),
					  {Params.prototypeId, Params.assetDetailId});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::DELETE, Uri, Payload, ResponseHandler, CancellationToken);
}



void AssetDetailApi::prototypesAsset_detailsGet([[maybe_unused]] const prototypesAsset_detailsGetParams& Params,
												csp::services::ApiResponseHandlerBase* ResponseHandler,
												csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(
		fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/asset-details").c_str(),
		{});


	if (Params.Ids.has_value())
	{
		Uri.AddQueryParams("Ids", Params.Ids.value());
	}


	if (Params.SupportedPlatforms.has_value())
	{
		Uri.AddQueryParams("SupportedPlatforms", Params.SupportedPlatforms.value());
	}


	if (Params.AssetTypes.has_value())
	{
		Uri.AddQueryParams("AssetTypes", Params.AssetTypes.value());
	}


	if (Params.Styles.has_value())
	{
		Uri.AddQueryParams("Styles", Params.Styles.value());
	}


	if (Params.Names.has_value())
	{
		Uri.AddQueryParams("Names", Params.Names.value());
	}


	if (Params.CreatedAfter.has_value())
	{
		Uri.AddQueryParams("CreatedAfter", Params.CreatedAfter.value());
	}


	if (Params.PrototypeIds.has_value())
	{
		Uri.AddQueryParams("PrototypeIds", Params.PrototypeIds.value());
	}


	if (Params.PrototypeNames.has_value())
	{
		Uri.AddQueryParams("PrototypeNames", Params.PrototypeNames.value());
	}


	if (Params.PrototypeParentNames.has_value())
	{
		Uri.AddQueryParams("PrototypeParentNames", Params.PrototypeParentNames.value());
	}


	if (Params.Tags.has_value())
	{
		Uri.AddQueryParams("Tags", Params.Tags.value());
	}


	if (Params.ExcludedTags.has_value())
	{
		Uri.AddQueryParams("ExcludedTags", Params.ExcludedTags.value());
	}


	if (Params.TagsAll.has_value())
	{
		Uri.AddQueryParams("TagsAll", Params.TagsAll.value());
	}


	if (Params.Scope.has_value())
	{
		Uri.AddQueryParams("Scope", Params.Scope.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}



void AssetDetailApi::prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPost(
	[[maybe_unused]] const prototypesPrototypeIdAsset_detailsAssetDetailIdBlobPostParams& Params,
	csp::services::ApiResponseHandlerBase* ResponseHandler,
	csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}",
								  ServiceDefinition.GetURI().c_str(),
								  ServiceDefinition.GetVersion(),
								  "/prototypes/{prototypeId}/asset-details/{assetDetailId}/blob")
						  .c_str(),
					  {Params.prototypeId, Params.assetDetailId});


	if (Params.skipAssetPipeline.has_value())
	{
		Uri.AddQueryParams("skipAssetPipeline", Params.skipAssetPipeline.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddFormParam("FormFile", Params.FormFile);
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}



PrototypeApi::PrototypeApi(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
	: IPrototypeApiBase(InWebClient, InServiceDefinition)
{
}

PrototypeApi::~PrototypeApi()
{
}



void PrototypeApi::prototypesPost([[maybe_unused]] const prototypesPostParams& Params,
								  csp::services::ApiResponseHandlerBase* ResponseHandler,
								  csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes").c_str(), {});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}


void PrototypeApi::prototypesGet([[maybe_unused]] const prototypesGetParams& Params,
								 csp::services::ApiResponseHandlerBase* ResponseHandler,
								 csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes").c_str(), {});


	if (Params.Tags.has_value())
	{
		Uri.AddQueryParams("Tags", Params.Tags.value());
	}


	if (Params.ExcludedTags.has_value())
	{
		Uri.AddQueryParams("ExcludedTags", Params.ExcludedTags.value());
	}


	if (Params.TagsAll.has_value())
	{
		Uri.AddQueryParams("TagsAll", Params.TagsAll.value());
	}


	if (Params.Ids.has_value())
	{
		Uri.AddQueryParams("Ids", Params.Ids.value());
	}


	if (Params.Names.has_value())
	{
		Uri.AddQueryParams("Names", Params.Names.value());
	}


	if (Params.PartialNames.has_value())
	{
		Uri.AddQueryParams("PartialNames", Params.PartialNames.value());
	}


	if (Params.ExcludedIds.has_value())
	{
		Uri.AddQueryParams("ExcludedIds", Params.ExcludedIds.value());
	}


	if (Params.PointOfInterestIds.has_value())
	{
		Uri.AddQueryParams("PointOfInterestIds", Params.PointOfInterestIds.value());
	}


	if (Params.ParentId.has_value())
	{
		Uri.AddQueryParams("ParentId", Params.ParentId.value());
	}


	if (Params.GroupIds.has_value())
	{
		Uri.AddQueryParams("GroupIds", Params.GroupIds.value());
	}


	if (Params.Types.has_value())
	{
		Uri.AddQueryParams("Types", Params.Types.value());
	}


	if (Params.HasGroup.has_value())
	{
		Uri.AddQueryParams("HasGroup", Params.HasGroup.value());
	}


	if (Params.CreatedBy.has_value())
	{
		Uri.AddQueryParams("CreatedBy", Params.CreatedBy.value());
	}


	if (Params.CreatedAfter.has_value())
	{
		Uri.AddQueryParams("CreatedAfter", Params.CreatedAfter.value());
	}


	if (Params.PrototypeOwnerIds.has_value())
	{
		Uri.AddQueryParams("PrototypeOwnerIds", Params.PrototypeOwnerIds.value());
	}


	if (Params.ReadAccessFilters.has_value())
	{
		Uri.AddQueryParams("ReadAccessFilters", Params.ReadAccessFilters.value());
	}


	if (Params.WriteAccessFilters.has_value())
	{
		Uri.AddQueryParams("WriteAccessFilters", Params.WriteAccessFilters.value());
	}


	if (Params.ExcludedTypes.has_value())
	{
		Uri.AddQueryParams("ExcludedTypes", Params.ExcludedTypes.value());
	}


	if (Params.Scope.has_value())
	{
		Uri.AddQueryParams("Scope", Params.Scope.value());
	}


	if (Params.Skip.has_value())
	{
		Uri.AddQueryParams("Skip", Params.Skip.value());
	}


	if (Params.Limit.has_value())
	{
		Uri.AddQueryParams("Limit", Params.Limit.value());
	}


	if (Params.SortBy.has_value())
	{
		Uri.AddQueryParams("SortBy", Params.SortBy.value());
	}


	if (Params.SortDirection.has_value())
	{
		Uri.AddQueryParams("SortDirection", Params.SortDirection.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}


void PrototypeApi::prototypesDelete([[maybe_unused]] const prototypesDeleteParams& Params,
									csp::services::ApiResponseHandlerBase* ResponseHandler,
									csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes").c_str(), {});


	if (Params.ids.has_value())
	{
		Uri.AddQueryParams("ids", Params.ids.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::DELETE, Uri, Payload, ResponseHandler, CancellationToken);
}



void PrototypeApi::prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPost(
	[[maybe_unused]] const prototypesGroup_ownedOriginalGroupIdDuplicateNewGroupIdPostParams& Params,
	csp::services::ApiResponseHandlerBase* ResponseHandler,
	csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}",
								  ServiceDefinition.GetURI().c_str(),
								  ServiceDefinition.GetVersion(),
								  "/prototypes/group-owned/{originalGroupId}/duplicate/{newGroupId}")
						  .c_str(),
					  {Params.originalGroupId, Params.newGroupId});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}



void PrototypeApi::prototypesCountGet([[maybe_unused]] const prototypesCountGetParams& Params,
									  csp::services::ApiResponseHandlerBase* ResponseHandler,
									  csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/count").c_str(),
					  {});


	if (Params.Tags.has_value())
	{
		Uri.AddQueryParams("Tags", Params.Tags.value());
	}


	if (Params.ExcludedTags.has_value())
	{
		Uri.AddQueryParams("ExcludedTags", Params.ExcludedTags.value());
	}


	if (Params.TagsAll.has_value())
	{
		Uri.AddQueryParams("TagsAll", Params.TagsAll.value());
	}


	if (Params.Ids.has_value())
	{
		Uri.AddQueryParams("Ids", Params.Ids.value());
	}


	if (Params.Names.has_value())
	{
		Uri.AddQueryParams("Names", Params.Names.value());
	}


	if (Params.PartialNames.has_value())
	{
		Uri.AddQueryParams("PartialNames", Params.PartialNames.value());
	}


	if (Params.ExcludedIds.has_value())
	{
		Uri.AddQueryParams("ExcludedIds", Params.ExcludedIds.value());
	}


	if (Params.PointOfInterestIds.has_value())
	{
		Uri.AddQueryParams("PointOfInterestIds", Params.PointOfInterestIds.value());
	}


	if (Params.ParentId.has_value())
	{
		Uri.AddQueryParams("ParentId", Params.ParentId.value());
	}


	if (Params.GroupIds.has_value())
	{
		Uri.AddQueryParams("GroupIds", Params.GroupIds.value());
	}


	if (Params.Types.has_value())
	{
		Uri.AddQueryParams("Types", Params.Types.value());
	}


	if (Params.HasGroup.has_value())
	{
		Uri.AddQueryParams("HasGroup", Params.HasGroup.value());
	}


	if (Params.CreatedBy.has_value())
	{
		Uri.AddQueryParams("CreatedBy", Params.CreatedBy.value());
	}


	if (Params.CreatedAfter.has_value())
	{
		Uri.AddQueryParams("CreatedAfter", Params.CreatedAfter.value());
	}


	if (Params.PrototypeOwnerIds.has_value())
	{
		Uri.AddQueryParams("PrototypeOwnerIds", Params.PrototypeOwnerIds.value());
	}


	if (Params.ReadAccessFilters.has_value())
	{
		Uri.AddQueryParams("ReadAccessFilters", Params.ReadAccessFilters.value());
	}


	if (Params.WriteAccessFilters.has_value())
	{
		Uri.AddQueryParams("WriteAccessFilters", Params.WriteAccessFilters.value());
	}


	if (Params.ExcludedTypes.has_value())
	{
		Uri.AddQueryParams("ExcludedTypes", Params.ExcludedTypes.value());
	}


	if (Params.Scope.has_value())
	{
		Uri.AddQueryParams("Scope", Params.Scope.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}



void PrototypeApi::prototypesIdGet([[maybe_unused]] const prototypesIdGetParams& Params,
								   csp::services::ApiResponseHandlerBase* ResponseHandler,
								   csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/{id}").c_str(),
					  {Params.id});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}


void PrototypeApi::prototypesIdPut([[maybe_unused]] const prototypesIdPutParams& Params,
								   csp::services::ApiResponseHandlerBase* ResponseHandler,
								   csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/{id}").c_str(),
					  {Params.id});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::PUT, Uri, Payload, ResponseHandler, CancellationToken);
}


void PrototypeApi::prototypesIdDelete([[maybe_unused]] const prototypesIdDeleteParams& Params,
									  csp::services::ApiResponseHandlerBase* ResponseHandler,
									  csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/{id}").c_str(),
					  {Params.id});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::DELETE, Uri, Payload, ResponseHandler, CancellationToken);
}



void PrototypeApi::prototypesNameNameGet([[maybe_unused]] const prototypesNameNameGetParams& Params,
										 csp::services::ApiResponseHandlerBase* ResponseHandler,
										 csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(
		fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/prototypes/name/{name}").c_str(),
		{Params.name});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}



} // namespace csp::services::generated::prototypeservice