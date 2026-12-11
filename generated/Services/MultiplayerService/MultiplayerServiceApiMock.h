

#pragma once

#include "Services/MultiplayerService/Dto.h"
#include "Services/MultiplayerService/IMultiplayerServiceApiBase.h"

#include <gmock/gmock.h>

namespace csp::services::generated::multiplayerservice
{


class ScopeLeaderApiMock final : public IScopeLeaderApiBase
{
public:
	ScopeLeaderApiMock() : IScopeLeaderApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				scopesScopeIdLeaderGet,
				(const scopesScopeIdLeaderGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				scopesScopeIdLeader_electionPost,
				(const scopesScopeIdLeader_electionPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class ScopesApiMock final : public IScopesApiBase
{
public:
	ScopesApiMock() : IScopesApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				scopesIdPut,
				(const scopesIdPutParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGet,
				(const scopesReferenceTypeReferenceTypeReferenceIdReferenceIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};


} // namespace csp::services::generated::multiplayerservice