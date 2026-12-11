

#pragma once

#include "CSP/Common/CancellationToken.h"
#include "Common/Web/HttpPayload.h"
#include "Dto.h"
#include "Services/ApiBase/ApiBase.h"

#include <optional>
#include <string>


namespace csp::services::generated::userservice
{


class IAnalyticsApiBase : public csp::services::ApiBase
{
public:
	IAnalyticsApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct analyticsBulkPostParams
	{
		const std::vector<std::shared_ptr<AnalyticsRecord>>& RequestBody;
	};


	/// <summary>
	/// Create new analytics records using a list of Magnopus.Service.Common.Contracts.Analytics.AnalyticsRecord objects.
	/// Ideally, the requester would pass in a list of analytics records to be created in bulk.
	/// </summary>
	/// <remarks>
	/// POST /analytics/bulk
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void analyticsBulkPost(const analyticsBulkPostParams& Params,
								   csp::services::ApiResponseHandlerBase* ResponseHandler,
								   csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IAnalyticsApiBase() = default;
};

class IApplicationSettingsApiBase : public csp::services::ApiBase
{
public:
	IApplicationSettingsApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct applicationsApplicationNameSettingsContextPutParams
	{
		const utility::string_t& applicationName;
		const utility::string_t& context;
		const std::shared_ptr<ApplicationSettingsDto>& RequestBody;
	};


	/// <summary>
	/// Creates context settings or updates existing settings - any previously existing settings
	/// stored in the context not referenced in the call are left unchanged but all other fields,
	/// including allowAnonymous, will be overwritten if not provided.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/applications/{applicationName}/settings/{context}
	/// Authorization: magnopus-admin,magnopus-support,admin,support,internal-service
	/// </remarks>
	virtual void applicationsApplicationNameSettingsContextPut(const applicationsApplicationNameSettingsContextPutParams& Params,
															   csp::services::ApiResponseHandlerBase* ResponseHandler,
															   csp::common::CancellationToken& CancellationToken) const = 0;

	struct applicationsApplicationNameSettingsContextGetParams
	{
		const utility::string_t& applicationName;
		const utility::string_t& context;
		const std::optional<std::vector<utility::string_t>>& keys;
	};


	/// <summary>
	/// Gets the settings for an application by context.  If keys are provided
	/// then only values for those keys will be returned, otherwise all key/value pairs are returned.
	/// </summary>
	/// <remarks>
	/// GET /api/v1/applications/{applicationName}/settings/{context}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void applicationsApplicationNameSettingsContextGet(const applicationsApplicationNameSettingsContextGetParams& Params,
															   csp::services::ApiResponseHandlerBase* ResponseHandler,
															   csp::common::CancellationToken& CancellationToken) const = 0;



	struct tenantsTenantApplicationsApplicationNameSettingsContextGetParams
	{
		const utility::string_t& tenant;
		const utility::string_t& applicationName;
		const utility::string_t& context;
		const std::optional<std::vector<utility::string_t>>& keys;
	};


	/// <summary>
	/// Anonymously gets the settings for an application by context. If keys are provided
	/// then only values for those keys will be returned, otherwise all key/value pairs are returned.
	/// </summary>
	/// <remarks>
	/// GET /api/v1/tenants/{tenant}/applications/{applicationName}/settings/{context}
	/// Authorization: Anonymous
	/// </remarks>
	virtual void
		tenantsTenantApplicationsApplicationNameSettingsContextGet(const tenantsTenantApplicationsApplicationNameSettingsContextGetParams& Params,
																   csp::services::ApiResponseHandlerBase* ResponseHandler,
																   csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IApplicationSettingsApiBase() = default;
};

class IAuthenticationApiBase : public csp::services::ApiBase
{
public:
	IAuthenticationApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct usersLoginPostParams
	{
		const std::shared_ptr<LoginRequest>& RequestBody;
	};


	/// <summary>
	/// Provides ability to login with username/pw or auto-register/login by unique identifier.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/login
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersLoginPost(const usersLoginPostParams& Params,
								csp::services::ApiResponseHandlerBase* ResponseHandler,
								csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersLogin_guestPostParams
	{
		const std::shared_ptr<LoginGuestRequest>& RequestBody;
	};


	/// <summary>
	/// Provides ability to login auto-register/login by unique identifier. The behavior on this endpoint is very specific.
	/// This endpoint should and can only be used in certain circumstances.  In fact, it's protected by a feature flag that
	/// is off for most environments.  The impact of this endpoint is to defer the creation of the user's profile if this
	/// is the users' first login.  This means that while the response will contain a UserId - that UserId may not be valid
	/// for several minutes until a bulk write process is triggered and completes. Any other endpoints that requires a userId
	/// should not be expected to be capable of returning valid results about this login session for an undetermined amount
	/// of time after using this method. If your application requires those endpoints, you should use the full login.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/login-guest
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersLogin_guestPost(const usersLogin_guestPostParams& Params,
									  csp::services::ApiResponseHandlerBase* ResponseHandler,
									  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersLogin_socialPostParams
	{
		const std::shared_ptr<LoginSocialRequest>& RequestBody;
	};


	/// <summary>
	/// Provides ability to login with a social authentication provider's token (such as Google).
	/// Also dynamically creates a new user profile when
	/// an account is not found by the email address from the social authentication provider.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/login-social
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersLogin_socialPost(const usersLogin_socialPostParams& Params,
									   csp::services::ApiResponseHandlerBase* ResponseHandler,
									   csp::common::CancellationToken& CancellationToken) const = 0;



	struct social_providersProviderGetParams
	{
		const utility::string_t& provider;
		const std::optional<utility::string_t>& redirectUrl;
		const std::optional<utility::string_t>& tenant;
		const std::optional<utility::string_t>& client;
	};


	/// <summary>
	/// Looks up the basic info required by a client to perform oauth2 flow
	/// with a social authentication provider by the provider's name.
	/// </summary>
	/// <remarks>
	/// GET /api/v1/social-providers/{provider}
	/// Authorization: Anonymous
	/// </remarks>
	virtual void social_providersProviderGet(const social_providersProviderGetParams& Params,
											 csp::services::ApiResponseHandlerBase* ResponseHandler,
											 csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersLogoutPostParams
	{
		const std::shared_ptr<LogoutRequest>& RequestBody;
	};


	/// <summary>
	/// Provides registered accounts with the ability to logout with username/pw.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/logout
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersLogoutPost(const usersLogoutPostParams& Params,
								 csp::services::ApiResponseHandlerBase* ResponseHandler,
								 csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersRefreshPostParams
	{
		const std::shared_ptr<RefreshRequest>& RequestBody;
	};


	/// <summary>
	/// Provides ability to refresh the authentication tokens (access token and refresh token)
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/refresh
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersRefreshPost(const usersRefreshPostParams& Params,
								  csp::services::ApiResponseHandlerBase* ResponseHandler,
								  csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IAuthenticationApiBase() = default;
};

class IGroupApiBase : public csp::services::ApiBase
{
public:
	IGroupApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct groupsPostParams
	{
		const std::shared_ptr<GroupDto>& RequestBody;
	};


	/// <summary>
	/// Creates a new user group
	/// </summary>
	/// <remarks>
	/// POST /api/v1/groups
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsPost(const groupsPostParams& Params,
							csp::services::ApiResponseHandlerBase* ResponseHandler,
							csp::common::CancellationToken& CancellationToken) const = 0;

	struct groupsGetParams
	{
		const std::optional<std::vector<utility::string_t>>& ids;
	};


	/// <summary>
	/// Locates groups by a provided list of ids
	/// </summary>
	/// <remarks>
	/// GET /api/v1/groups
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGet(const groupsGetParams& Params,
						   csp::services::ApiResponseHandlerBase* ResponseHandler,
						   csp::common::CancellationToken& CancellationToken) const = 0;



	struct group_codesGroupCodeUsersUserIdPutParams
	{
		const utility::string_t& groupCode;
		const utility::string_t& userId;
	};


	/// <summary>
	/// Used to join a user group.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/group-codes/{groupCode}/users/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void group_codesGroupCodeUsersUserIdPut(const group_codesGroupCodeUsersUserIdPutParams& Params,
													csp::services::ApiResponseHandlerBase* ResponseHandler,
													csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdBanned_usersUserIdPutParams
	{
		const utility::string_t& groupId;
		const utility::string_t& userId;
	};


	/// <summary>
	/// Finds a user by userId and bans the user from the group.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/groups/{groupId}/banned-users/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdBanned_usersUserIdPut(const groupsGroupIdBanned_usersUserIdPutParams& Params,
													csp::services::ApiResponseHandlerBase* ResponseHandler,
													csp::common::CancellationToken& CancellationToken) const = 0;

	struct groupsGroupIdBanned_usersUserIdDeleteParams
	{
		const utility::string_t& groupId;
		const utility::string_t& userId;
	};


	/// <summary>
	/// Finds a user by userId and removes the user from banned list for group
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/groups/{groupId}/banned-users/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdBanned_usersUserIdDelete(const groupsGroupIdBanned_usersUserIdDeleteParams& Params,
													   csp::services::ApiResponseHandlerBase* ResponseHandler,
													   csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdGetParams
	{
		const utility::string_t& groupId;
	};


	/// <summary>
	/// Locates a group by the group's unique identifier groupId
	/// </summary>
	/// <remarks>
	/// GET /api/v1/groups/{groupId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdGet(const groupsGroupIdGetParams& Params,
								  csp::services::ApiResponseHandlerBase* ResponseHandler,
								  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersUserIdGroupsGetParams
	{
		const utility::string_t& userId;
	};


	/// <summary>
	/// Locates all groups for the user with unique identifier userId
	/// </summary>
	/// <remarks>
	/// GET /api/v1/users/{userId}/groups
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdGroupsGet(const usersUserIdGroupsGetParams& Params,
									  csp::services::ApiResponseHandlerBase* ResponseHandler,
									  csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdUsersUserIdDeleteParams
	{
		const utility::string_t& groupId;
		const utility::string_t& userId;
	};


	/// <summary>
	/// Finds a user by userId and removes the user from the group
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/groups/{groupId}/users/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdUsersUserIdDelete(const groupsGroupIdUsersUserIdDeleteParams& Params,
												csp::services::ApiResponseHandlerBase* ResponseHandler,
												csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdEmail_invitesPostParams
	{
		const utility::string_t& groupId;
		const std::optional<bool>& resendInvite;
		const std::optional<utility::string_t>& emailLinkUrl;
		const std::optional<utility::string_t>& signupUrl;
		const std::shared_ptr<GroupInviteDto>& RequestBody;
	};


	/// <summary>
	/// Sends email with a link to accept request to join a group with existing account or signup and join
	/// </summary>
	/// <remarks>
	/// POST /api/v1/groups/{groupId}/email-invites
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdEmail_invitesPost(const groupsGroupIdEmail_invitesPostParams& Params,
												csp::services::ApiResponseHandlerBase* ResponseHandler,
												csp::common::CancellationToken& CancellationToken) const = 0;

	struct groupsGroupIdEmail_invitesGetParams
	{
		const utility::string_t& groupId;
	};


	/// <summary>
	/// Finds all outstanding invites to a group for group owners
	/// </summary>
	/// <remarks>
	/// GET /api/v1/groups/{groupId}/email-invites
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdEmail_invitesGet(const groupsGroupIdEmail_invitesGetParams& Params,
											   csp::services::ApiResponseHandlerBase* ResponseHandler,
											   csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdEmail_invitesBulkPostParams
	{
		const utility::string_t& groupId;
		const std::optional<bool>& resendInvite;
		const std::optional<utility::string_t>& emailLinkUrl;
		const std::optional<utility::string_t>& signupUrl;
		const std::vector<std::shared_ptr<GroupInviteDto>>& RequestBody;
	};


	/// <summary>
	/// Sends email with a link to many people to accept request to join a group with existing account or signup and join
	/// </summary>
	/// <remarks>
	/// POST /api/v1/groups/{groupId}/email-invites/bulk
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdEmail_invitesBulkPost(const groupsGroupIdEmail_invitesBulkPostParams& Params,
													csp::services::ApiResponseHandlerBase* ResponseHandler,
													csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdLitePutParams
	{
		const utility::string_t& groupId;
		const std::shared_ptr<GroupLiteDto>& RequestBody;
	};


	/// <summary>
	/// Locates a group by its unique identifier and updates the updateable fields
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/groups/{groupId}/lite
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdLitePut(const groupsGroupIdLitePutParams& Params,
									  csp::services::ApiResponseHandlerBase* ResponseHandler,
									  csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdOwnerNewGroupOwnerIdPutParams
	{
		const utility::string_t& groupId;
		const utility::string_t& newGroupOwnerId;
	};


	/// <summary>
	/// Used to reassign new owner to the group
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/groups/{groupId}/owner/{newGroupOwnerId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdOwnerNewGroupOwnerIdPut(const groupsGroupIdOwnerNewGroupOwnerIdPutParams& Params,
													  csp::services::ApiResponseHandlerBase* ResponseHandler,
													  csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdEmail_invitesAcceptedGetParams
	{
		const utility::string_t& groupId;
	};


	/// <summary>
	/// Finds all accepted invites to a group
	/// </summary>
	/// <remarks>
	/// GET /api/v1/groups/{groupId}/email-invites/accepted
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdEmail_invitesAcceptedGet(const groupsGroupIdEmail_invitesAcceptedGetParams& Params,
													   csp::services::ApiResponseHandlerBase* ResponseHandler,
													   csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsGroupIdModeratorsUserIdPutParams
	{
		const utility::string_t& groupId;
		const utility::string_t& userId;
	};


	/// <summary>
	/// Used to add moderator to a group.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/groups/{groupId}/moderators/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdModeratorsUserIdPut(const groupsGroupIdModeratorsUserIdPutParams& Params,
												  csp::services::ApiResponseHandlerBase* ResponseHandler,
												  csp::common::CancellationToken& CancellationToken) const = 0;

	struct groupsGroupIdModeratorsUserIdDeleteParams
	{
		const utility::string_t& groupId;
		const utility::string_t& userId;
	};


	/// <summary>
	/// Removes a user as moderator of the group
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/groups/{groupId}/moderators/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsGroupIdModeratorsUserIdDelete(const groupsGroupIdModeratorsUserIdDeleteParams& Params,
													 csp::services::ApiResponseHandlerBase* ResponseHandler,
													 csp::common::CancellationToken& CancellationToken) const = 0;



	struct groupsLiteGetParams
	{
		const std::optional<std::vector<utility::string_t>>& Ids;
		const std::optional<std::vector<utility::string_t>>& GroupTypes;
		const std::optional<std::vector<utility::string_t>>& Names;
		const std::optional<utility::string_t>& PartialName;
		const std::optional<std::vector<utility::string_t>>& GroupOwnerIds;
		const std::optional<std::vector<utility::string_t>>& ExcludeGroupOwnerIds;
		const std::optional<std::vector<utility::string_t>>& ExcludeIds;
		const std::optional<std::vector<utility::string_t>>& Users;
		const std::optional<bool>& Discoverable;
		const std::optional<bool>& AutoModerator;
		const std::optional<bool>& RequiresInvite;
		const std::optional<bool>& Archived;
		const std::optional<std::vector<utility::string_t>>& Tags;
		const std::optional<std::vector<utility::string_t>>& ExcludedTags;
		const std::optional<bool>& TagsAll;
		const std::optional<int32_t>& Skip;
		const std::optional<int32_t>& Limit;
	};


	/// <summary>
	/// Search across all the groups for those that match the search criteria
	/// or an empty list if none found
	/// </summary>
	/// <remarks>
	/// GET /api/v1/groups/lite
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void groupsLiteGet(const groupsLiteGetParams& Params,
							   csp::services::ApiResponseHandlerBase* ResponseHandler,
							   csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IGroupApiBase() = default;
};

class IPingApiBase : public csp::services::ApiBase
{
public:
	IPingApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct pingGetParams
	{
	};

	/// <remarks>
	/// GET /ping
	/// Authorization: Anonymous
	/// </remarks>
	virtual void pingGet(const pingGetParams& Params,
						 csp::services::ApiResponseHandlerBase* ResponseHandler,
						 csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IPingApiBase() = default;
};

class IProfileApiBase : public csp::services::ApiBase
{
public:
	IProfileApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct usersPostParams
	{
		const std::shared_ptr<CreateUserRequest>& RequestBody;
	};


	/// <summary>
	/// Used to Create a User Profile.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersPost(const usersPostParams& Params,
						   csp::services::ApiResponseHandlerBase* ResponseHandler,
						   csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersUserIdUpgrade_guestPostParams
	{
		const utility::string_t& userId;
		const std::shared_ptr<UpgradeGuestRequest>& RequestBody;
	};


	/// <summary>
	/// Used to upgrade a guest user into an registered User Profile.  This profile will not be email-verified
	/// unless the token included in the request is verified - implying that only tokens from partner systems
	/// where the user is already verified will end up verified in MGS.
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/{userId}/upgrade-guest
	/// Authorization: enduser,admin,support,account-manager,internal-service
	/// </remarks>
	virtual void usersUserIdUpgrade_guestPost(const usersUserIdUpgrade_guestPostParams& Params,
											  csp::services::ApiResponseHandlerBase* ResponseHandler,
											  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersUserIdDeleteParams
	{
		const utility::string_t& userId;
	};


	/// <summary>
	/// Locates the user profile by its ID userId
	/// and anonymizes the user data, and deletes supporting data.
	/// </summary>
	/// <remarks>
	/// DELETE /api/v1/users/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdDelete(const usersUserIdDeleteParams& Params,
								   csp::services::ApiResponseHandlerBase* ResponseHandler,
								   csp::common::CancellationToken& CancellationToken) const = 0;

	struct usersUserIdGetParams
	{
		const utility::string_t& userId;
	};


	/// <summary>
	/// Locates the user profile by its unique identifier userId
	/// </summary>
	/// <remarks>
	/// GET /api/v1/users/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdGet(const usersUserIdGetParams& Params,
								csp::services::ApiResponseHandlerBase* ResponseHandler,
								csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersUserIdToken_change_passwordPostParams
	{
		const utility::string_t& userId;
		const std::shared_ptr<TokenResetPasswordRequest>& RequestBody;
	};


	/// <summary>
	/// Use email-provided token to change password
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/{userId}/token-change-password
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersUserIdToken_change_passwordPost(const usersUserIdToken_change_passwordPostParams& Params,
													  csp::services::ApiResponseHandlerBase* ResponseHandler,
													  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersForgot_passwordPostParams
	{
		const std::optional<utility::string_t>& redirect;
		const std::optional<bool>& useTokenChangePasswordUrl;
		const std::optional<utility::string_t>& emailLinkUrl;
		const std::shared_ptr<ForgotPasswordRequest>& RequestBody;
	};


	/// <summary>
	/// Send email to user with a link to reset user password
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/forgot-password
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersForgot_passwordPost(const usersForgot_passwordPostParams& Params,
										  csp::services::ApiResponseHandlerBase* ResponseHandler,
										  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersUserIdConfirm_emailPostParams
	{
		const utility::string_t& userId;
		const std::optional<utility::string_t>& redirect;
	};


	/// <summary>
	/// Sends email with a confirmation link to verify email address
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/{userId}/confirm-email
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdConfirm_emailPost(const usersUserIdConfirm_emailPostParams& Params,
											  csp::services::ApiResponseHandlerBase* ResponseHandler,
											  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersEmailsEmailConfirm_emailRe_sendPostParams
	{
		const utility::string_t& email;
		const std::optional<utility::string_t>& tenant;
		const std::optional<utility::string_t>& redirect;
	};


	/// <summary>
	/// Resends email with a confirmation link to verify email address
	/// </summary>
	/// <remarks>
	/// POST /api/v1/users/emails/{email}/confirm-email/re-send
	/// Authorization: Anonymous
	/// </remarks>
	virtual void usersEmailsEmailConfirm_emailRe_sendPost(const usersEmailsEmailConfirm_emailRe_sendPostParams& Params,
														  csp::services::ApiResponseHandlerBase* ResponseHandler,
														  csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersUserIdDisplay_namePutParams
	{
		const utility::string_t& userId;
		const utility::string_t& displayName;
	};


	/// <summary>
	/// Set the user profile's display name
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/users/{userId}/display-name
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdDisplay_namePut(const usersUserIdDisplay_namePutParams& Params,
											csp::services::ApiResponseHandlerBase* ResponseHandler,
											csp::common::CancellationToken& CancellationToken) const = 0;



	struct usersLiteGetParams
	{
		const std::optional<std::vector<utility::string_t>>& ids;
	};


	/// <summary>
	/// Get the user profile's personality type and/or personality values type />
	/// </summary>
	/// <remarks>
	/// GET /api/v1/users/lite
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersLiteGet(const usersLiteGetParams& Params,
							  csp::services::ApiResponseHandlerBase* ResponseHandler,
							  csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IProfileApiBase() = default;
};

class ISettingsApiBase : public csp::services::ApiBase
{
public:
	ISettingsApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct usersUserIdSettingsContextPutParams
	{
		const utility::string_t& userId;
		const utility::string_t& context;
		const std::shared_ptr<SettingsDto>& RequestBody;
	};


	/// <summary>
	/// Creates context settings or updates existing settings - any previously existing settings
	/// stored in the context not referenced in the call are left unchanged.
	/// </summary>
	/// <remarks>
	/// PUT /api/v1/users/{userId}/settings/{context}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdSettingsContextPut(const usersUserIdSettingsContextPutParams& Params,
											   csp::services::ApiResponseHandlerBase* ResponseHandler,
											   csp::common::CancellationToken& CancellationToken) const = 0;

	struct usersUserIdSettingsContextGetParams
	{
		const utility::string_t& userId;
		const utility::string_t& context;
		const std::optional<std::vector<utility::string_t>>& keys;
	};


	/// <summary>
	/// Gets the settings for a user by context.  If keys are provided
	/// then only values for those keys will be returned, otherwise all key/value pairs are returned
	/// </summary>
	/// <remarks>
	/// GET /api/v1/users/{userId}/settings/{context}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void usersUserIdSettingsContextGet(const usersUserIdSettingsContextGetParams& Params,
											   csp::services::ApiResponseHandlerBase* ResponseHandler,
											   csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~ISettingsApiBase() = default;
};

class IStripeApiBase : public csp::services::ApiBase
{
public:
	IStripeApiBase(csp::web::WebClient* InWebClient, const csp::ServiceDefinition& InServiceDefinition)
		: csp::services::ApiBase(InWebClient, InServiceDefinition)
	{
	}



	struct vendorsStripeCheckout_sessionsPostParams
	{
		const std::optional<utility::string_t>& tenant;
		const std::shared_ptr<StripeCheckoutRequest>& RequestBody;
	};


	/// <summary>
	/// Creates a Stripe Checkout Session. <b>Whether the caller is signed in decides the flow</b> (S15):
	/// <list type="bullet"><item><b>Signed in:</b> a single-user plan for the caller (foundations §5.4). The plan must be a configured
	/// single-user tier; the purchase lands on the caller in the shared tenant (`StripeDtc:SharedTenant`). A
	/// team plan is refused (`stripe_plan_not_single_user`).</item><item><b>Anonymous:</b> a team plan (§5.5, S22). `companyName` is required: it
	/// names the organization, the workspace address is derived from it, and both are reserved until the session is paid or expires. A single-user
	/// plan is refused (`stripe_sign_in_required`). `?tenant=` selects the Stripe settings (default `StripeDtc:SharedTenant`).</item></list> The plan
	/// is a Stripe price lookup_key (e.g. `dtc-pro`, `dtc-studio`).
	/// </summary>
	/// <remarks>
	/// POST /api/v1/vendors/stripe/checkout-sessions
	/// Authorization: Anonymous
	/// </remarks>
	virtual void vendorsStripeCheckout_sessionsPost(const vendorsStripeCheckout_sessionsPostParams& Params,
													csp::services::ApiResponseHandlerBase* ResponseHandler,
													csp::common::CancellationToken& CancellationToken) const = 0;



	struct vendorsStripeCustomer_portalsUserIdGetParams
	{
		const utility::string_t& userId;
	};


	/// <summary>
	/// Here to provide link to customer portal
	/// </summary>
	/// <remarks>
	/// GET /api/v1/vendors/stripe/customer-portals/{userId}
	/// Authorization: magnopus-admin,admin,support,internal-service,external-service,monitor,creator,enduser,tester,account-manager,limited-creator
	/// </remarks>
	virtual void vendorsStripeCustomer_portalsUserIdGet(const vendorsStripeCustomer_portalsUserIdGetParams& Params,
														csp::services::ApiResponseHandlerBase* ResponseHandler,
														csp::common::CancellationToken& CancellationToken) const = 0;



protected:
	virtual ~IStripeApiBase() = default;
};


} // namespace csp::services::generated::userservice