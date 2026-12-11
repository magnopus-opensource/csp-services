

#pragma once

#include "CSP/Common/CancellationToken.h"
#include "Common/Web/HttpPayload.h"
#include "Dto.h"
#include "IMultiplayerServiceApiBase.h"

#include <optional>
#include <string>


namespace csp::services::generated::multiplayerservice
{


class ScopeLeaderApi final : public IScopeLeaderApiBase
{
public:
	ScopeLeaderApi(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition);
	virtual ~ScopeLeaderApi();



	/// <summary>
	/// Gets related scope leader information for a scope
	/// </summary>
	/// <remarks>
	/// GET /api/v1/scopes/{scopeId}/leader
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	void scopesScopeIdLeaderGet(const scopesScopeIdLeaderGetParams& Params,
								csp::services::ApiResponseHandlerBase* ResponseHandler,
								csp::common::CancellationToken& CancellationToken = csp::common::CancellationToken::Dummy()) const override;



	/// <summary>
	/// Kicks off a leader election in the specified scope if the scope is
	/// configured to require managed leaders.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/scopes/{scopeId}/leader-election
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	void scopesScopeIdLeader_electionPost(const scopesScopeIdLeader_electionPostParams& Params,
										  csp::services::ApiResponseHandlerBase* ResponseHandler,
										  csp::common::CancellationToken& CancellationToken = csp::common::CancellationToken::Dummy()) const override;
};

class ScopesApi final : public IScopesApiBase
{
public:
	ScopesApi(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition);
	virtual ~ScopesApi();



	/// <summary>
	/// Locates the scope by its unique identifier id
	/// and updates the writable fields of that scope with the new values from the request body.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/scopes/{id}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	void scopesIdPut(const scopesIdPutParams& Params,
					 csp::services::ApiResponseHandlerBase* ResponseHandler,
					 csp::common::CancellationToken& CancellationToken = csp::common::CancellationToken::Dummy()) const override;



	/// <summary>
	/// Locates the scope(s) based on their shared referenceId
	/// </summary>
	/// <remarks>
	/// GET /api/v1/scopes/referenceType/{referenceType}/referenceId/{referenceId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	void scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGet(const scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGetParams& Params,
																   csp::services::ApiResponseHandlerBase* ResponseHandler,
																   csp::common::CancellationToken& CancellationToken
																   = csp::common::CancellationToken::Dummy()) const override;
};


} // namespace csp::services::generated::multiplayerservice