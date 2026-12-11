

#include "Api.h"

#include "Common/Web/HttpPayload.h"

#include <fmt/format.h>
#include <string>


namespace csp::services::generated::spatialdataservice
{


AnchorsApi::AnchorsApi(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
	: IAnchorsApiBase(InWebClient, InServiceDefinition)
{
}

AnchorsApi::~AnchorsApi()
{
}



void AnchorsApi::anchorsPost([[maybe_unused]] const anchorsPostParams& Params,
							 csp::services::ApiResponseHandlerBase* ResponseHandler,
							 csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/anchors").c_str(), {});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}


void AnchorsApi::anchorsDelete([[maybe_unused]] const anchorsDeleteParams& Params,
							   csp::services::ApiResponseHandlerBase* ResponseHandler,
							   csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/anchors").c_str(), {});


	if (Params.ids.has_value())
	{
		Uri.AddQueryParams("ids", Params.ids.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::DELETE, Uri, Payload, ResponseHandler, CancellationToken);
}


void AnchorsApi::anchorsGet([[maybe_unused]] const anchorsGetParams& Params,
							csp::services::ApiResponseHandlerBase* ResponseHandler,
							csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/anchors").c_str(), {});


	if (Params.Keys.has_value())
	{
		Uri.AddQueryParams("Keys", Params.Keys.value());
	}


	if (Params.Values.has_value())
	{
		Uri.AddQueryParams("Values", Params.Values.value());
	}


	if (Params.Coordinate_Longitude.has_value())
	{
		Uri.AddQueryParams("Coordinate.Longitude", Params.Coordinate_Longitude.value());
	}


	if (Params.Coordinate_Latitude.has_value())
	{
		Uri.AddQueryParams("Coordinate.Latitude", Params.Coordinate_Latitude.value());
	}


	if (Params.Coordinate_Radius.has_value())
	{
		Uri.AddQueryParams("Coordinate.Radius", Params.Coordinate_Radius.value());
	}


	if (Params.Tags.has_value())
	{
		Uri.AddQueryParams("Tags", Params.Tags.value());
	}


	if (Params.TagsAll.has_value())
	{
		Uri.AddQueryParams("TagsAll", Params.TagsAll.value());
	}


	if (Params.ThirdPartyProviderNames.has_value())
	{
		Uri.AddQueryParams("ThirdPartyProviderNames", Params.ThirdPartyProviderNames.value());
	}


	if (Params.ThirdPartyAnchorIds.has_value())
	{
		Uri.AddQueryParams("ThirdPartyAnchorIds", Params.ThirdPartyAnchorIds.value());
	}


	if (Params.ReferenceIds.has_value())
	{
		Uri.AddQueryParams("ReferenceIds", Params.ReferenceIds.value());
	}


	if (Params.AnchoredObjectIds.has_value())
	{
		Uri.AddQueryParams("AnchoredObjectIds", Params.AnchoredObjectIds.value());
	}


	if (Params.Skip.has_value())
	{
		Uri.AddQueryParams("Skip", Params.Skip.value());
	}


	if (Params.Limit.has_value())
	{
		Uri.AddQueryParams("Limit", Params.Limit.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}



void AnchorsApi::anchor_resolutionsPost([[maybe_unused]] const anchor_resolutionsPostParams& Params,
										csp::services::ApiResponseHandlerBase* ResponseHandler,
										csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(
		fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/anchor-resolutions").c_str(),
		{});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}



PointOfInterestApi::PointOfInterestApi(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
	: IPointOfInterestApiBase(InWebClient, InServiceDefinition)
{
}

PointOfInterestApi::~PointOfInterestApi()
{
}



void PointOfInterestApi::poiIdPut([[maybe_unused]] const poiIdPutParams& Params,
								  csp::services::ApiResponseHandlerBase* ResponseHandler,
								  csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/poi/{id}").c_str(),
					  {Params.id});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::PUT, Uri, Payload, ResponseHandler, CancellationToken);
}


void PointOfInterestApi::poiIdDelete([[maybe_unused]] const poiIdDeleteParams& Params,
									 csp::services::ApiResponseHandlerBase* ResponseHandler,
									 csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/poi/{id}").c_str(),
					  {Params.id});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::DELETE, Uri, Payload, ResponseHandler, CancellationToken);
}



void PointOfInterestApi::poiGet([[maybe_unused]] const poiGetParams& Params,
								csp::services::ApiResponseHandlerBase* ResponseHandler,
								csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/poi").c_str(), {});


	if (Params.ppoiUserId.has_value())
	{
		Uri.AddQueryParams("ppoiUserId", Params.ppoiUserId.value());
	}


	if (Params.Ids.has_value())
	{
		Uri.AddQueryParams("Ids", Params.Ids.value());
	}


	if (Params.Type.has_value())
	{
		Uri.AddQueryParams("Type", Params.Type.value());
	}


	if (Params.Types.has_value())
	{
		Uri.AddQueryParams("Types", Params.Types.value());
	}


	if (Params.Tags.has_value())
	{
		Uri.AddQueryParams("Tags", Params.Tags.value());
	}


	if (Params.TagsAll.has_value())
	{
		Uri.AddQueryParams("TagsAll", Params.TagsAll.value());
	}


	if (Params.Coordinate_Longitude.has_value())
	{
		Uri.AddQueryParams("Coordinate.Longitude", Params.Coordinate_Longitude.value());
	}


	if (Params.Coordinate_Latitude.has_value())
	{
		Uri.AddQueryParams("Coordinate.Latitude", Params.Coordinate_Latitude.value());
	}


	if (Params.Coordinate_Radius.has_value())
	{
		Uri.AddQueryParams("Coordinate.Radius", Params.Coordinate_Radius.value());
	}


	if (Params.Geofence.has_value())
	{
		Uri.AddQueryParams("Geofence", Params.Geofence.value());
	}


	if (Params.Name.has_value())
	{
		Uri.AddQueryParams("Name", Params.Name.value());
	}


	if (Params.Names.has_value())
	{
		Uri.AddQueryParams("Names", Params.Names.value());
	}


	if (Params.Title.has_value())
	{
		Uri.AddQueryParams("Title", Params.Title.value());
	}


	if (Params.ZoomLevel.has_value())
	{
		Uri.AddQueryParams("ZoomLevel", Params.ZoomLevel.value());
	}


	if (Params.EventStartTime.has_value())
	{
		Uri.AddQueryParams("EventStartTime", Params.EventStartTime.value());
	}


	if (Params.EventEndTime.has_value())
	{
		Uri.AddQueryParams("EventEndTime", Params.EventEndTime.value());
	}


	if (Params.ReferenceLookups.has_value())
	{
		Uri.AddQueryParams("ReferenceLookups", Params.ReferenceLookups.value());
	}


	if (Params.IncludeHidden.has_value())
	{
		Uri.AddQueryParams("IncludeHidden", Params.IncludeHidden.value());
	}


	if (Params.MediaTypes.has_value())
	{
		Uri.AddQueryParams("MediaTypes", Params.MediaTypes.value());
	}


	if (Params.HasSchedule.has_value())
	{
		Uri.AddQueryParams("HasSchedule", Params.HasSchedule.value());
	}


	if (Params.PrototypeNames.has_value())
	{
		Uri.AddQueryParams("PrototypeNames", Params.PrototypeNames.value());
	}


	if (Params.PrototypeIds.has_value())
	{
		Uri.AddQueryParams("PrototypeIds", Params.PrototypeIds.value());
	}


	if (Params.GroupIds.has_value())
	{
		Uri.AddQueryParams("GroupIds", Params.GroupIds.value());
	}


	if (Params.Skip.has_value())
	{
		Uri.AddQueryParams("Skip", Params.Skip.value());
	}


	if (Params.Limit.has_value())
	{
		Uri.AddQueryParams("Limit", Params.Limit.value());
	}

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::GET, Uri, Payload, ResponseHandler, CancellationToken);
}


void PointOfInterestApi::poiPost([[maybe_unused]] const poiPostParams& Params,
								 csp::services::ApiResponseHandlerBase* ResponseHandler,
								 csp::common::CancellationToken& CancellationToken) const
{
	csp::web::Uri Uri;
	Uri.SetWithParams(fmt::format("{0}/api/v{1}{2}", ServiceDefinition.GetURI().c_str(), ServiceDefinition.GetVersion(), "/poi").c_str(), {});

	csp::web::HttpPayload Payload;
	Payload.AddHeader(CSP_TEXT("Content-Type"), CSP_TEXT("application/json"));
	Payload.AddContent(csp::web::TypeToJsonString(Params.RequestBody));
	Payload.SetBearerToken();

	WebClient->SendRequest(csp::web::ERequestVerb::POST, Uri, Payload, ResponseHandler, CancellationToken);
}



} // namespace csp::services::generated::spatialdataservice