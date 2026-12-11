

#pragma once

#include "CSP/Common/CancellationToken.h"
#include "Common/Web/HttpPayload.h"
#include "Dto.h"
#include "Services/ApiBase/ApiBase.h"

#include <optional>
#include <string>


namespace csp::services::generated::spatialdataservice
{


class IAnchorsApiBase : public csp::services::ApiBase
{
public:
	IAnchorsApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct anchorsPostParams
	{
		const std::shared_ptr<AnchorDto>& RequestBody;
	};


	/// <summary>
	/// Adds an anchor key to the list of known anchor keys
	/// </summary>
	/// <remarks>
	/// POST /api/v1/anchors
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void anchorsPost(const anchorsPostParams& Params,
							 csp::services::ApiResponseHandlerBase* ResponseHandler,
							 csp::common::CancellationToken& CancellationToken) const = 0;

	struct anchorsDeleteParams
	{
		const std::optional<std::vector<utility::string_t>>& ids;
	};


	/// <summary>
	/// Deletes all Anchors by its unique identifier(s) ids
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/anchors
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void anchorsDelete(const anchorsDeleteParams& Params,
							   csp::services::ApiResponseHandlerBase* ResponseHandler,
							   csp::common::CancellationToken& CancellationToken) const = 0;

	struct anchorsGetParams
	{
		const std::optional<std::vector<utility::string_t>>& Keys;
		const std::optional<std::vector<utility::string_t>>& Values;
		const std::optional<double>& Coordinate_Longitude;
		const std::optional<double>& Coordinate_Latitude;
		const std::optional<double>& Coordinate_Radius;
		const std::optional<std::vector<utility::string_t>>& Tags;
		const std::optional<bool>& TagsAll;
		const std::optional<std::vector<utility::string_t>>& ThirdPartyProviderNames;
		const std::optional<std::vector<utility::string_t>>& ThirdPartyAnchorIds;
		const std::optional<std::vector<utility::string_t>>& ReferenceIds;
		const std::optional<std::vector<utility::string_t>>& AnchoredObjectIds;
		const std::optional<int32_t>& Skip;
		const std::optional<int32_t>& Limit;
	};


	/// <summary>
	/// Locates all the anchors by filters
	/// </summary>
	/// <remarks>
	/// GET /api/v1/anchors
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void anchorsGet(const anchorsGetParams& Params,
							csp::services::ApiResponseHandlerBase* ResponseHandler,
							csp::common::CancellationToken& CancellationToken) const = 0;



	struct anchor_resolutionsPostParams
	{
		const std::shared_ptr<AnchorResolutionDto>& RequestBody;
	};


	/// <summary>
	/// Creates anchor resolution
	/// </summary>
	/// <remarks>
	/// POST /api/v1/anchor-resolutions
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void anchor_resolutionsPost(const anchor_resolutionsPostParams& Params,
										csp::services::ApiResponseHandlerBase* ResponseHandler,
										csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IAnchorsApiBase() = default;
};

class IPointOfInterestApiBase : public csp::services::ApiBase
{
public:
	IPointOfInterestApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct poiIdPutParams
	{
		const utility::string_t& id;
		const std::shared_ptr<PointOfInterestDto>& RequestBody;
	};


	/// <summary>
	/// Locates the POI by its unique identifier id
	/// and updates the writable fields of that POI with the new values from the request body.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/poi/{id}
	/// Authorization: magnopus-admin,admin,support,internal-service,creator,limited-creator
	/// </remarks>
	virtual void poiIdPut(const poiIdPutParams& Params,
						  csp::services::ApiResponseHandlerBase* ResponseHandler,
						  csp::common::CancellationToken& CancellationToken) const = 0;

	struct poiIdDeleteParams
	{
		const utility::string_t& id;
	};


	/// <summary>
	/// Locates the POI by its unique identifier id
	/// and deletes it from the data store.
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/poi/{id}
	/// Authorization: magnopus-admin,admin,support,internal-service,creator,limited-creator
	/// </remarks>
	virtual void poiIdDelete(const poiIdDeleteParams& Params,
							 csp::services::ApiResponseHandlerBase* ResponseHandler,
							 csp::common::CancellationToken& CancellationToken) const = 0;



	struct poiGetParams
	{
		const std::optional<utility::string_t>& ppoiUserId;
		const std::optional<std::vector<utility::string_t>>& Ids;
		const std::optional<utility::string_t>& Type;
		const std::optional<std::vector<utility::string_t>>& Types;
		const std::optional<std::vector<utility::string_t>>& Tags;
		const std::optional<bool>& TagsAll;
		const std::optional<double>& Coordinate_Longitude;
		const std::optional<double>& Coordinate_Latitude;
		const std::optional<double>& Coordinate_Radius;
		const std::optional<std::vector<std::shared_ptr<GeoCoord>>>& Geofence;
		const std::optional<utility::string_t>& Name;
		const std::optional<std::vector<utility::string_t>>& Names;
		const std::optional<utility::string_t>& Title;
		const std::optional<int32_t>& ZoomLevel;
		const std::optional<utility::string_t>& EventStartTime;
		const std::optional<utility::string_t>& EventEndTime;
		const std::optional<std::vector<utility::string_t>>& ReferenceLookups;
		const std::optional<bool>& IncludeHidden;
		const std::optional<std::vector<std::shared_ptr<MediaType>>>& MediaTypes;
		const std::optional<bool>& HasSchedule;
		const std::optional<std::vector<utility::string_t>>& PrototypeNames;
		const std::optional<std::vector<utility::string_t>>& PrototypeIds;
		const std::optional<std::vector<utility::string_t>>& GroupIds;
		const std::optional<int32_t>& Skip;
		const std::optional<int32_t>& Limit;
	};


	/// <summary>
	/// Search across all of the POI's for those that match the search criteria
	/// or an empty list if none found
	/// </summary>
	/// <remarks>
	/// GET /api/v1/poi
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void poiGet(const poiGetParams& Params,
						csp::services::ApiResponseHandlerBase* ResponseHandler,
						csp::common::CancellationToken& CancellationToken) const = 0;

	struct poiPostParams
	{
		const std::shared_ptr<PointOfInterestDto>& RequestBody;
	};


	/// <summary>
	/// Creates a new point of interest
	/// </summary>
	/// <remarks>
	/// POST /api/v1/poi
	/// Authorization: magnopus-admin,admin,support,internal-service,creator,limited-creator
	/// </remarks>
	virtual void poiPost(const poiPostParams& Params,
						 csp::services::ApiResponseHandlerBase* ResponseHandler,
						 csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IPointOfInterestApiBase() = default;
};


} // namespace csp::services::generated::spatialdataservice