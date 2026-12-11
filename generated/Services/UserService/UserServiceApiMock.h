

#pragma once

#include "Services/UserService/Dto.h"
#include "Services/UserService/IUserServiceApiBase.h"

#include <gmock/gmock.h>

namespace csp::services::generated::userservice
{


class AnalyticsApiMock final : public IAnalyticsApiBase
{
public:
	AnalyticsApiMock() : IAnalyticsApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				analyticsBulkPost,
				(const analyticsBulkPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class ApplicationSettingsApiMock final : public IApplicationSettingsApiBase
{
public:
	ApplicationSettingsApiMock() : IApplicationSettingsApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				applicationsApplicationNameSettingsContextPut,
				(const applicationsApplicationNameSettingsContextPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				applicationsApplicationNameSettingsContextGet,
				(const applicationsApplicationNameSettingsContextGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				tenantsTenantApplicationsApplicationNameSettingsContextGet,
				(const tenantsTenantApplicationsApplicationNameSettingsContextGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class AuthenticationApiMock final : public IAuthenticationApiBase
{
public:
	AuthenticationApiMock() : IAuthenticationApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				usersLoginPost,
				(const usersLoginPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersLogin_guestPost,
				(const usersLogin_guestPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersLogin_socialPost,
				(const usersLogin_socialPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				social_providersProviderGet,
				(const social_providersProviderGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersLogoutPost,
				(const usersLogoutPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersRefreshPost,
				(const usersRefreshPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class GroupApiMock final : public IGroupApiBase
{
public:
	GroupApiMock() : IGroupApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				groupsPost,
				(const groupsPostParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGet,
				(const groupsGetParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				group_codesGroupCodeUsersUserIdPut,
				(const group_codesGroupCodeUsersUserIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdBanned_usersUserIdPut,
				(const groupsGroupIdBanned_usersUserIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdBanned_usersUserIdDelete,
				(const groupsGroupIdBanned_usersUserIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdGet,
				(const groupsGroupIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdGroupsGet,
				(const usersUserIdGroupsGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdUsersUserIdDelete,
				(const groupsGroupIdUsersUserIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdEmail_invitesPost,
				(const groupsGroupIdEmail_invitesPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdEmail_invitesGet,
				(const groupsGroupIdEmail_invitesGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdEmail_invitesBulkPost,
				(const groupsGroupIdEmail_invitesBulkPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdLitePut,
				(const groupsGroupIdLitePutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdOwnerNewGroupOwnerIdPut,
				(const groupsGroupIdOwnerNewGroupOwnerIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdEmail_invitesAcceptedGet,
				(const groupsGroupIdEmail_invitesAcceptedGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdModeratorsUserIdPut,
				(const groupsGroupIdModeratorsUserIdPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsGroupIdModeratorsUserIdDelete,
				(const groupsGroupIdModeratorsUserIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				groupsLiteGet,
				(const groupsLiteGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class PingApiMock final : public IPingApiBase
{
public:
	PingApiMock() : IPingApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				pingGet,
				(const pingGetParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class ProfileApiMock final : public IProfileApiBase
{
public:
	ProfileApiMock() : IProfileApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				usersPost,
				(const usersPostParams&, csp::services::ApiResponseHandlerBase* ResponseHandler, csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdUpgrade_guestPost,
				(const usersUserIdUpgrade_guestPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdDelete,
				(const usersUserIdDeleteParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdGet,
				(const usersUserIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdToken_change_passwordPost,
				(const usersUserIdToken_change_passwordPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersForgot_passwordPost,
				(const usersForgot_passwordPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdConfirm_emailPost,
				(const usersUserIdConfirm_emailPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersEmailsEmailConfirm_emailRe_sendPost,
				(const usersEmailsEmailConfirm_emailRe_sendPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdDisplay_namePut,
				(const usersUserIdDisplay_namePutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersLiteGet,
				(const usersLiteGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class SettingsApiMock final : public ISettingsApiBase
{
public:
	SettingsApiMock() : ISettingsApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				usersUserIdSettingsContextPut,
				(const usersUserIdSettingsContextPutParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				usersUserIdSettingsContextGet,
				(const usersUserIdSettingsContextGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};

class StripeApiMock final : public IStripeApiBase
{
public:
	StripeApiMock() : IStripeApiBase(nullptr, csp::ServiceDefinition {})
	{
	}

	MOCK_METHOD(void,
				vendorsStripeCheckout_sessionsPost,
				(const vendorsStripeCheckout_sessionsPostParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
	MOCK_METHOD(void,
				vendorsStripeCustomer_portalsUserIdGet,
				(const vendorsStripeCustomer_portalsUserIdGetParams&,
				 csp::services::ApiResponseHandlerBase* ResponseHandler,
				 csp::common::CancellationToken& CancellationToken),
				(const, override));
};


} // namespace csp::services::generated::userservice