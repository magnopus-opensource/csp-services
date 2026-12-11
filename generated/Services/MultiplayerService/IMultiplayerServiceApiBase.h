

#pragma once

#include "CSP/Common/CancellationToken.h"
#include "Common/Web/HttpPayload.h"
#include "Dto.h"
#include "Services/ApiBase/ApiBase.h"

#include <optional>
#include <string>


namespace csp::services::generated::multiplayerservice
{


class IScopeLeaderApiBase : public csp::services::ApiBase
{
public:
	IScopeLeaderApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct scopesScopeIdLeaderGetParams
	{
		const utility::string_t& scopeId;
	};


	/// <summary>
	/// Gets related scope leader information for a scope
	/// </summary>
	/// <remarks>
	/// GET /api/v1/scopes/{scopeId}/leader
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void scopesScopeIdLeaderGet(const scopesScopeIdLeaderGetParams& Params,
										csp::services::ApiResponseHandlerBase* ResponseHandler,
										csp::common::CancellationToken& CancellationToken) const = 0;



	struct scopesScopeIdLeader_electionPostParams
	{
		const utility::string_t& scopeId;
		const std::optional<std::vector<utility::string_t>>& userIdsToExclude;
	};


	/// <summary>
	/// Kicks off a leader election in the specified scope if the scope is
	/// configured to require managed leaders.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/scopes/{scopeId}/leader-election
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void scopesScopeIdLeader_electionPost(const scopesScopeIdLeader_electionPostParams& Params,
												  csp::services::ApiResponseHandlerBase* ResponseHandler,
												  csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IScopeLeaderApiBase() = default;
};

class IScopesApiBase : public csp::services::ApiBase
{
public:
	IScopesApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct scopesIdPutParams
	{
		const utility::string_t& id;
		const std::shared_ptr<ScopeDto>& RequestBody;
	};


	/// <summary>
	/// Locates the scope by its unique identifier id
	/// and updates the writable fields of that scope with the new values from the request body.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/scopes/{id}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void scopesIdPut(const scopesIdPutParams& Params,
							 csp::services::ApiResponseHandlerBase* ResponseHandler,
							 csp::common::CancellationToken& CancellationToken) const = 0;



	struct scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGetParams
	{
		const utility::string_t& referenceId;
		const utility::string_t& referenceType;
	};


	/// <summary>
	/// Locates the scope(s) based on their shared referenceId
	/// </summary>
	/// <remarks>
	/// GET /api/v1/scopes/referenceType/{referenceType}/referenceId/{referenceId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void
		scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGet(const scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGetParams& Params,
																  csp::services::ApiResponseHandlerBase* ResponseHandler,
																  csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IScopesApiBase() = default;
};


} // namespace csp::services::generated::multiplayerservice