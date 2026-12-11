

#pragma once

#include "Services/DtoBase/DtoBase.h"

#include <optional>


namespace csp::services::generated::userservice
{

class AnalyticsRecord;
class ApplicationSettingsDto;
class AuthDto;
class CreateUserRequest;
class DefaultSettings;
class ForgotPasswordRequest;
class GroupDto;
class GroupInviteDto;
class GroupLiteDto;
class GroupLiteDtoDataPage;
class InitialSettingsDto;
class LoginGuestRequest;
class LoginRequest;
class LoginSocialRequest;
class LogoutRequest;
class ProfileDto;
class ProfileLiteDto;
class RefreshRequest;
class SettingsDto;
class SocialProviderInfo;
class StripeCheckoutRequest;
class StripeCheckoutSessionDto;
class StripeCustomerPortalDto;
class StripeDtcBillingInterval;
class TokenOptions;
class TokenResetPasswordRequest;
class UpgradeGuestRequest;



class AnalyticsRecord : public csp::services::DtoBase
{
public:
	AnalyticsRecord();
	virtual ~AnalyticsRecord();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	utility::string_t GetId() const;
	bool HasId() const;

	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	utility::string_t GetTimestamp() const;
	void SetTimestamp(const utility::string_t& Value);
	bool HasTimestamp() const;

	utility::string_t GetProductIdentifier() const;
	void SetProductIdentifier(const utility::string_t& Value);
	bool HasProductIdentifier() const;

	utility::string_t GetProductContext() const;
	void SetProductContext(const utility::string_t& Value);
	bool HasProductContext() const;

	utility::string_t GetProductContextSection() const;
	void SetProductContextSection(const utility::string_t& Value);
	bool HasProductContextSection() const;

	const std::vector<utility::string_t>& GetVersionMatrix() const;
	void SetVersionMatrix(const std::vector<utility::string_t>& Value);
	bool HasVersionMatrix() const;

	utility::string_t GetTenantName() const;
	void SetTenantName(const utility::string_t& Value);
	bool HasTenantName() const;

	utility::string_t GetUserId() const;
	bool HasUserId() const;

	utility::string_t GetCategory() const;
	void SetCategory(const utility::string_t& Value);
	bool HasCategory() const;

	utility::string_t GetSubCategory() const;
	void SetSubCategory(const utility::string_t& Value);
	bool HasSubCategory() const;

	utility::string_t GetInteractionType() const;
	void SetInteractionType(const utility::string_t& Value);
	bool HasInteractionType() const;

	const std::map<utility::string_t, utility::string_t>& GetMetadata() const;
	void SetMetadata(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasMetadata() const;

	utility::string_t GetServiceName() const;
	void SetServiceName(const utility::string_t& Value);
	bool HasServiceName() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_Timestamp;
	std::optional<utility::string_t> m_ProductIdentifier;
	std::optional<utility::string_t> m_ProductContext;
	std::optional<utility::string_t> m_ProductContextSection;
	std::optional<std::vector<utility::string_t>> m_VersionMatrix;
	std::optional<utility::string_t> m_TenantName;
	std::optional<utility::string_t> m_UserId;
	std::optional<utility::string_t> m_Category;
	std::optional<utility::string_t> m_SubCategory;
	std::optional<utility::string_t> m_InteractionType;
	std::optional<std::map<utility::string_t, utility::string_t>> m_Metadata;
	std::optional<utility::string_t> m_ServiceName;
};

/// <summary>
/// Application Settings data transfer object
/// </summary>
class ApplicationSettingsDto : public csp::services::DtoBase
{
public:
	ApplicationSettingsDto();
	virtual ~ApplicationSettingsDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Name of the application for which these settings apply
	/// </summary>
	utility::string_t GetApplicationName() const;
	bool HasApplicationName() const;

	/// <summary>
	/// Context of the application settings
	/// </summary>
	utility::string_t GetContext() const;
	bool HasContext() const;

	/// <summary>
	/// Whether the settings can be retrieved anonymously
	/// </summary>
	bool GetAllowAnonymous() const;
	void SetAllowAnonymous(const bool& Value);
	bool HasAllowAnonymous() const;

	/// <summary>
	/// Settings of the application
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetSettings() const;
	void SetSettings(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasSettings() const;


protected:
	std::optional<utility::string_t> m_ApplicationName;
	std::optional<utility::string_t> m_Context;
	std::optional<bool> m_AllowAnonymous;
	std::optional<std::map<utility::string_t, utility::string_t>> m_Settings;
};

/// <summary>
/// DTO for carrying authentication information.
/// </summary>
class AuthDto : public csp::services::DtoBase
{
public:
	AuthDto();
	virtual ~AuthDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for the user
	/// </summary>
	utility::string_t GetUserId() const;
	void SetUserId(const utility::string_t& Value);
	bool HasUserId() const;

	/// <summary>
	/// The token for accessing the API
	/// </summary>
	utility::string_t GetAccessToken() const;
	void SetAccessToken(const utility::string_t& Value);
	bool HasAccessToken() const;

	/// <summary>
	/// The date and time the access token expires
	/// </summary>
	utility::string_t GetAccessTokenExpiresAt() const;
	void SetAccessTokenExpiresAt(const utility::string_t& Value);
	bool HasAccessTokenExpiresAt() const;

	/// <summary>
	/// The refresh token to use to request a new access token
	/// </summary>
	utility::string_t GetRefreshToken() const;
	void SetRefreshToken(const utility::string_t& Value);
	bool HasRefreshToken() const;

	/// <summary>
	/// The date and time the refresh token expires
	/// </summary>
	utility::string_t GetRefreshTokenExpiresAt() const;
	void SetRefreshTokenExpiresAt(const utility::string_t& Value);
	bool HasRefreshTokenExpiresAt() const;

	/// <summary>
	/// The ID of the device which has been granted access.
	/// </summary>
	utility::string_t GetDeviceId() const;
	void SetDeviceId(const utility::string_t& Value);
	bool HasDeviceId() const;

	std::shared_ptr<DefaultSettings> GetDefaultSettings() const;
	void SetDefaultSettings(const std::shared_ptr<DefaultSettings>& Value);
	bool HasDefaultSettings() const;


protected:
	std::optional<utility::string_t> m_UserId;
	std::optional<utility::string_t> m_AccessToken;
	std::optional<utility::string_t> m_AccessTokenExpiresAt;
	std::optional<utility::string_t> m_RefreshToken;
	std::optional<utility::string_t> m_RefreshTokenExpiresAt;
	std::optional<utility::string_t> m_DeviceId;
	std::optional<std::shared_ptr<DefaultSettings>> m_DefaultSettings;
};

/// <summary>
/// Object containing those properties necessary to create a user.
/// </summary>
class CreateUserRequest : public csp::services::DtoBase
{
public:
	CreateUserRequest();
	virtual ~CreateUserRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The name of the tenant to associate the new user to
	/// </summary>
	utility::string_t GetTenant() const;
	void SetTenant(const utility::string_t& Value);
	bool HasTenant() const;

	/// <summary>
	/// The optional email address of the user.
	/// </summary>
	utility::string_t GetEmail() const;
	void SetEmail(const utility::string_t& Value);
	bool HasEmail() const;

	/// <summary>
	/// the optional plaintext password for the user with a minimum length of 8 and maximum length of 50
	/// </summary>
	utility::string_t GetPassword() const;
	void SetPassword(const utility::string_t& Value);
	bool HasPassword() const;

	/// <summary>
	/// The optional user name of the user
	/// </summary>
	utility::string_t GetUserName() const;
	void SetUserName(const utility::string_t& Value);
	bool HasUserName() const;

	/// <summary>
	/// The optional display name of the user
	/// </summary>
	utility::string_t GetDisplayName() const;
	void SetDisplayName(const utility::string_t& Value);
	bool HasDisplayName() const;

	/// <summary>
	/// Only valid for guest profiles, and only valid if this profile has not Email/Password
	/// Acts as the unique identifier for guest profiles on the platform
	/// </summary>
	utility::string_t GetGuestDeviceId() const;
	void SetGuestDeviceId(const utility::string_t& Value);
	bool HasGuestDeviceId() const;

	/// <summary>
	/// An optional seed ID for the currently active Avatar for the user.
	/// </summary>
	utility::string_t GetAvatarId() const;
	void SetAvatarId(const utility::string_t& Value);
	bool HasAvatarId() const;

	/// <summary>
	/// A token provided to the user that can be used to auto-confirm their account
	/// </summary>
	utility::string_t GetInviteToken() const;
	void SetInviteToken(const utility::string_t& Value);
	bool HasInviteToken() const;

	/// <summary>
	/// Optional redirect URI to embed in the confirmation email
	/// </summary>
	utility::string_t GetRedirectUrl() const;
	void SetRedirectUrl(const utility::string_t& Value);
	bool HasRedirectUrl() const;

	/// <summary>
	/// The user has given appropriate age verification
	/// </summary>
	bool GetVerifiedAgeEighteen() const;
	void SetVerifiedAgeEighteen(const bool& Value);
	bool HasVerifiedAgeEighteen() const;

	const std::vector<std::shared_ptr<InitialSettingsDto>>& GetInitialSettings() const;
	void SetInitialSettings(const std::vector<std::shared_ptr<InitialSettingsDto>>& Value);
	bool HasInitialSettings() const;


protected:
	std::optional<utility::string_t> m_Tenant;
	std::optional<utility::string_t> m_Email;
	std::optional<utility::string_t> m_Password;
	std::optional<utility::string_t> m_UserName;
	std::optional<utility::string_t> m_DisplayName;
	std::optional<utility::string_t> m_GuestDeviceId;
	std::optional<utility::string_t> m_AvatarId;
	std::optional<utility::string_t> m_InviteToken;
	std::optional<utility::string_t> m_RedirectUrl;
	std::optional<bool> m_VerifiedAgeEighteen;
	std::optional<std::vector<std::shared_ptr<InitialSettingsDto>>> m_InitialSettings;
};

/// <summary>
/// Default settings of the tenant
/// </summary>
class DefaultSettings : public csp::services::DtoBase
{
public:
	DefaultSettings();
	virtual ~DefaultSettings();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Default application settings of the tenant
	/// </summary>
	const std::vector<std::shared_ptr<ApplicationSettingsDto>>& GetDefaultApplicationSettings() const;
	void SetDefaultApplicationSettings(const std::vector<std::shared_ptr<ApplicationSettingsDto>>& Value);
	bool HasDefaultApplicationSettings() const;

	/// <summary>
	/// Default user settings of the tenant
	/// </summary>
	const std::vector<std::shared_ptr<SettingsDto>>& GetDefaultUserSettings() const;
	void SetDefaultUserSettings(const std::vector<std::shared_ptr<SettingsDto>>& Value);
	bool HasDefaultUserSettings() const;


protected:
	std::optional<std::vector<std::shared_ptr<ApplicationSettingsDto>>> m_DefaultApplicationSettings;
	std::optional<std::vector<std::shared_ptr<SettingsDto>>> m_DefaultUserSettings;
};

/// <summary>
/// Object containing those properties necessary to reset a password via email address.
/// </summary>
class ForgotPasswordRequest : public csp::services::DtoBase
{
public:
	ForgotPasswordRequest();
	virtual ~ForgotPasswordRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The name of the tenant to associate the new user to
	/// </summary>
	utility::string_t GetTenant() const;
	void SetTenant(const utility::string_t& Value);
	bool HasTenant() const;

	/// <summary>
	/// The email address of the user.
	/// </summary>
	utility::string_t GetEmail() const;
	void SetEmail(const utility::string_t& Value);
	bool HasEmail() const;


protected:
	std::optional<utility::string_t> m_Tenant;
	std::optional<utility::string_t> m_Email;
};

/// <summary>
/// User groups data transfer object
/// </summary>
class GroupDto : public csp::services::DtoBase
{
public:
	GroupDto();
	virtual ~GroupDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Unique identifier
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Creator of group
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The date and time group was first created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// Leader of group
	/// </summary>
	utility::string_t GetGroupOwnerId() const;
	void SetGroupOwnerId(const utility::string_t& Value);
	bool HasGroupOwnerId() const;

	/// <summary>
	/// Unique identifier of group
	/// </summary>
	utility::string_t GetGroupCode() const;
	bool HasGroupCode() const;

	/// <summary>
	/// Type of group
	/// </summary>
	utility::string_t GetGroupType() const;
	void SetGroupType(const utility::string_t& Value);
	bool HasGroupType() const;

	/// <summary>
	/// Name of the group
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// Group description
	/// </summary>
	utility::string_t GetDescription() const;
	void SetDescription(const utility::string_t& Value);
	bool HasDescription() const;

	/// <summary>
	/// List of users in the group
	/// </summary>
	const std::vector<utility::string_t>& GetUsers() const;
	void SetUsers(const std::vector<utility::string_t>& Value);
	bool HasUsers() const;

	/// <summary>
	/// List of users banned from the group
	/// </summary>
	const std::vector<utility::string_t>& GetBannedUsers() const;
	void SetBannedUsers(const std::vector<utility::string_t>& Value);
	bool HasBannedUsers() const;

	/// <summary>
	/// List of moderators of the group
	/// </summary>
	const std::vector<utility::string_t>& GetModerators() const;
	void SetModerators(const std::vector<utility::string_t>& Value);
	bool HasModerators() const;

	/// <summary>
	/// Whether the group shows up in searches by non-members or not
	/// </summary>
	bool GetDiscoverable() const;
	void SetDiscoverable(const bool& Value);
	bool HasDiscoverable() const;

	/// <summary>
	/// Whether users join as moderators by default or not
	/// </summary>
	bool GetAutoModerator() const;
	void SetAutoModerator(const bool& Value);
	bool HasAutoModerator() const;

	/// <summary>
	/// Whether the group join code is public, or is included in searches by non-members
	/// </summary>
	bool GetRequiresInvite() const;
	void SetRequiresInvite(const bool& Value);
	bool HasRequiresInvite() const;

	/// <summary>
	/// Whether the group has been archived or not
	/// </summary>
	bool GetArchived() const;
	void SetArchived(const bool& Value);
	bool HasArchived() const;

	/// <summary>
	/// Tags for this group
	/// or an empty list if none
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// `true` when the current calling user is the owner of the group; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserOwner() const;
	bool HasIsCurrentUserOwner() const;

	/// <summary>
	/// `true` when the current calling user is a member of the Magnopus.Service.User.Dtos.GroupDto.Users list; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserMember() const;
	bool HasIsCurrentUserMember() const;

	/// <summary>
	/// `true` when the current calling user is a member of the Magnopus.Service.User.Dtos.GroupDto.Moderators list; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserModerator() const;
	bool HasIsCurrentUserModerator() const;

	/// <summary>
	/// `true` when the current calling user is a member of the Magnopus.Service.User.Dtos.GroupDto.BannedUsers list; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserBanned() const;
	bool HasIsCurrentUserBanned() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_GroupOwnerId;
	std::optional<utility::string_t> m_GroupCode;
	std::optional<utility::string_t> m_GroupType;
	std::optional<utility::string_t> m_Name;
	std::optional<utility::string_t> m_Description;
	std::optional<std::vector<utility::string_t>> m_Users;
	std::optional<std::vector<utility::string_t>> m_BannedUsers;
	std::optional<std::vector<utility::string_t>> m_Moderators;
	std::optional<bool> m_Discoverable;
	std::optional<bool> m_AutoModerator;
	std::optional<bool> m_RequiresInvite;
	std::optional<bool> m_Archived;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<bool> m_IsCurrentUserOwner;
	std::optional<bool> m_IsCurrentUserMember;
	std::optional<bool> m_IsCurrentUserModerator;
	std::optional<bool> m_IsCurrentUserBanned;
};

/// <summary>
/// Group Invite data transfer object
/// </summary>
class GroupInviteDto : public csp::services::DtoBase
{
public:
	GroupInviteDto();
	virtual ~GroupInviteDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Unique identifier
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Unique identifier of the User
	/// </summary>
	utility::string_t GetUserId() const;
	bool HasUserId() const;

	/// <summary>
	/// Sender of group invite
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The email of user
	/// </summary>
	utility::string_t GetEmail() const;
	void SetEmail(const utility::string_t& Value);
	bool HasEmail() const;

	/// <summary>
	/// Group unique identifier
	/// </summary>
	utility::string_t GetGroupId() const;
	bool HasGroupId() const;

	/// <summary>
	/// Name of the group
	/// </summary>
	utility::string_t GetName() const;
	bool HasName() const;

	/// <summary>
	/// Whether or not the user is to be invited as a moderator
	/// </summary>
	bool GetAsModerator() const;
	void SetAsModerator(const bool& Value);
	bool HasAsModerator() const;

	/// <summary>
	/// The expiry date and time of invite
	/// </summary>
	utility::string_t GetExpiresAt() const;
	bool HasExpiresAt() const;

	/// <summary>
	/// The date and time group invite was first created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// The user identity which last updated this instance
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// The date and time this entity was last updated
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// Whether to simply send a deeplink to the Space
	/// </summary>
	bool GetSendSpaceLink() const;
	void SetSendSpaceLink(const bool& Value);
	bool HasSendSpaceLink() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_UserId;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_Email;
	std::optional<utility::string_t> m_GroupId;
	std::optional<utility::string_t> m_Name;
	std::optional<bool> m_AsModerator;
	std::optional<utility::string_t> m_ExpiresAt;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<bool> m_SendSpaceLink;
};

/// <summary>
/// An object used to make group update request
/// </summary>
class GroupLiteDto : public csp::services::DtoBase
{
public:
	GroupLiteDto();
	virtual ~GroupLiteDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for the group to update
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Name of the group
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// The description of the group
	/// </summary>
	utility::string_t GetDescription() const;
	void SetDescription(const utility::string_t& Value);
	bool HasDescription() const;

	/// <summary>
	/// Type of group
	/// </summary>
	utility::string_t GetGroupType() const;
	bool HasGroupType() const;

	/// <summary>
	/// Owner of group
	/// </summary>
	utility::string_t GetGroupOwnerId() const;
	bool HasGroupOwnerId() const;

	/// <summary>
	/// The date and time group was first created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// Whether the group shows up in searches by non-members or not
	/// </summary>
	bool GetDiscoverable() const;
	void SetDiscoverable(const bool& Value);
	bool HasDiscoverable() const;

	/// <summary>
	/// Whether users join as moderators by default or not
	/// </summary>
	bool GetAutoModerator() const;
	void SetAutoModerator(const bool& Value);
	bool HasAutoModerator() const;

	/// <summary>
	/// Whether the group join code is public, or is included in searches by non-members
	/// </summary>
	bool GetRequiresInvite() const;
	void SetRequiresInvite(const bool& Value);
	bool HasRequiresInvite() const;

	/// <summary>
	/// Whether the group has been archived or not
	/// </summary>
	bool GetArchived() const;
	void SetArchived(const bool& Value);
	bool HasArchived() const;

	/// <summary>
	/// Tags for this group
	/// or an empty list if none
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// `true` when the current calling user is the owner of the group; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserOwner() const;
	bool HasIsCurrentUserOwner() const;

	/// <summary>
	/// `true` when the current calling user is a member of the Magnopus.Service.User.Dtos.GroupDto.Users list; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserMember() const;
	bool HasIsCurrentUserMember() const;

	/// <summary>
	/// `true` when the current calling user is a member of the Magnopus.Service.User.Dtos.GroupDto.Moderators list; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserModerator() const;
	bool HasIsCurrentUserModerator() const;

	/// <summary>
	/// `true` when the current calling user is a member of the Magnopus.Service.User.Dtos.GroupDto.BannedUsers list; otherwise `false`
	/// </summary>
	bool GetIsCurrentUserBanned() const;
	bool HasIsCurrentUserBanned() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_Name;
	std::optional<utility::string_t> m_Description;
	std::optional<utility::string_t> m_GroupType;
	std::optional<utility::string_t> m_GroupOwnerId;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<bool> m_Discoverable;
	std::optional<bool> m_AutoModerator;
	std::optional<bool> m_RequiresInvite;
	std::optional<bool> m_Archived;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<bool> m_IsCurrentUserOwner;
	std::optional<bool> m_IsCurrentUserMember;
	std::optional<bool> m_IsCurrentUserModerator;
	std::optional<bool> m_IsCurrentUserBanned;
};

class GroupLiteDtoDataPage : public csp::services::DtoBase
{
public:
	GroupLiteDtoDataPage();
	virtual ~GroupLiteDtoDataPage();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	const std::vector<std::shared_ptr<GroupLiteDto>>& GetItems() const;
	void SetItems(const std::vector<std::shared_ptr<GroupLiteDto>>& Value);
	bool HasItems() const;

	int32_t GetSkip() const;
	void SetSkip(int32_t Value);
	bool HasSkip() const;

	int32_t GetLimit() const;
	void SetLimit(int32_t Value);
	bool HasLimit() const;

	int32_t GetItemCount() const;
	void SetItemCount(int32_t Value);
	bool HasItemCount() const;

	int64_t GetItemTotalCount() const;
	void SetItemTotalCount(int64_t Value);
	bool HasItemTotalCount() const;


protected:
	std::optional<std::vector<std::shared_ptr<GroupLiteDto>>> m_Items;
	std::optional<int32_t> m_Skip;
	std::optional<int32_t> m_Limit;
	std::optional<int32_t> m_ItemCount;
	std::optional<int64_t> m_ItemTotalCount;
};

/// <summary>
/// Initial User Settings data transform object
/// </summary>
class InitialSettingsDto : public csp::services::DtoBase
{
public:
	InitialSettingsDto();
	virtual ~InitialSettingsDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Context of the initial settings
	/// </summary>
	utility::string_t GetContext() const;
	void SetContext(const utility::string_t& Value);
	bool HasContext() const;

	/// <summary>
	/// Id of the User for whom these settings apply
	/// </summary>
	utility::string_t GetUserId() const;
	bool HasUserId() const;

	/// <summary>
	/// Settings of the user
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetSettings() const;
	void SetSettings(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasSettings() const;


protected:
	std::optional<utility::string_t> m_Context;
	std::optional<utility::string_t> m_UserId;
	std::optional<std::map<utility::string_t, utility::string_t>> m_Settings;
};

/// <summary>
/// A request object used to wrap the values used to create a Login guest request.
/// </summary>
class LoginGuestRequest : public csp::services::DtoBase
{
public:
	LoginGuestRequest();
	virtual ~LoginGuestRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The name of the tenant to login to
	/// </summary>
	utility::string_t GetTenant() const;
	void SetTenant(const utility::string_t& Value);
	bool HasTenant() const;

	/// <summary>
	/// The unique identifier for the device that is making the login request
	/// </summary>
	utility::string_t GetDeviceId() const;
	void SetDeviceId(const utility::string_t& Value);
	bool HasDeviceId() const;

	/// <summary>
	/// Required for new guest accounts, or accounts not previously verified
	/// </summary>
	bool GetVerifiedAgeEighteen() const;
	void SetVerifiedAgeEighteen(const bool& Value);
	bool HasVerifiedAgeEighteen() const;

	std::shared_ptr<TokenOptions> GetTokenOptions() const;
	void SetTokenOptions(const std::shared_ptr<TokenOptions>& Value);
	bool HasTokenOptions() const;


protected:
	std::optional<utility::string_t> m_Tenant;
	std::optional<utility::string_t> m_DeviceId;
	std::optional<bool> m_VerifiedAgeEighteen;
	std::optional<std::shared_ptr<TokenOptions>> m_TokenOptions;
};

/// <summary>
/// A request object used to wrap the values used to create a Login request.
/// </summary>
class LoginRequest : public csp::services::DtoBase
{
public:
	LoginRequest();
	virtual ~LoginRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The name of the tenant to login to
	/// </summary>
	utility::string_t GetTenant() const;
	void SetTenant(const utility::string_t& Value);
	bool HasTenant() const;

	/// <summary>
	/// To use in conjunction with Magnopus.Service.User.Dtos.LoginRequest.Password
	/// </summary>
	utility::string_t GetEmail() const;
	void SetEmail(const utility::string_t& Value);
	bool HasEmail() const;

	/// <summary>
	/// To use in conjunction with Magnopus.Service.User.Dtos.LoginRequest.Password
	/// </summary>
	utility::string_t GetUserName() const;
	void SetUserName(const utility::string_t& Value);
	bool HasUserName() const;

	/// <summary>
	/// To be used in conjunction with Magnopus.Service.User.Dtos.LoginRequest.Email for login.
	/// </summary>
	utility::string_t GetPassword() const;
	void SetPassword(const utility::string_t& Value);
	bool HasPassword() const;

	/// <summary>
	/// The unique identifier for the device that is making the login request
	/// </summary>
	utility::string_t GetDeviceId() const;
	void SetDeviceId(const utility::string_t& Value);
	bool HasDeviceId() const;

	/// <summary>
	/// Required for new guest accounts, or accounts not previously verified
	/// </summary>
	bool GetVerifiedAgeEighteen() const;
	void SetVerifiedAgeEighteen(const bool& Value);
	bool HasVerifiedAgeEighteen() const;

	std::shared_ptr<TokenOptions> GetTokenOptions() const;
	void SetTokenOptions(const std::shared_ptr<TokenOptions>& Value);
	bool HasTokenOptions() const;

	/// <summary>
	/// The redirect URI that the caller intends to redirect to after login.
	/// When provided, the backend validates it against the tenant's configured hostnames.
	/// </summary>
	utility::string_t GetRedirectUri() const;
	void SetRedirectUri(const utility::string_t& Value);
	bool HasRedirectUri() const;


protected:
	std::optional<utility::string_t> m_Tenant;
	std::optional<utility::string_t> m_Email;
	std::optional<utility::string_t> m_UserName;
	std::optional<utility::string_t> m_Password;
	std::optional<utility::string_t> m_DeviceId;
	std::optional<bool> m_VerifiedAgeEighteen;
	std::optional<std::shared_ptr<TokenOptions>> m_TokenOptions;
	std::optional<utility::string_t> m_RedirectUri;
};

/// <summary>
/// Fields required to login with a social authentication provider
/// </summary>
class LoginSocialRequest : public csp::services::DtoBase
{
public:
	LoginSocialRequest();
	virtual ~LoginSocialRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The name of the tenant to login to
	/// </summary>
	utility::string_t GetTenant() const;
	void SetTenant(const utility::string_t& Value);
	bool HasTenant() const;

	/// <summary>
	/// The name of the social authentication provider
	/// (e.g. "Google")
	/// </summary>
	utility::string_t GetProvider() const;
	void SetProvider(const utility::string_t& Value);
	bool HasProvider() const;

	/// <summary>
	/// The name of the client, if applicable for the provider (e.g. "Unity" or "Unreal" if the provider has different requirements for different
	/// clients)
	/// </summary>
	utility::string_t GetClient() const;
	void SetClient(const utility::string_t& Value);
	bool HasClient() const;

	/// <summary>
	/// The current identity token from the provider
	/// (must be a valid token that is not expired)
	/// </summary>
	utility::string_t GetToken() const;
	void SetToken(const utility::string_t& Value);
	bool HasToken() const;

	/// <summary>
	/// The unique identifier for the device that is making the login request
	/// </summary>
	utility::string_t GetDeviceId() const;
	void SetDeviceId(const utility::string_t& Value);
	bool HasDeviceId() const;

	/// <summary>
	/// The full url provided in the original OAuth flow that represents the final destination of the user after the OAuth flow is complete
	/// </summary>
	utility::string_t GetOAuthRedirectUri() const;
	void SetOAuthRedirectUri(const utility::string_t& Value);
	bool HasOAuthRedirectUri() const;

	/// <summary>
	/// Defines if this social login user has been age verified
	/// </summary>
	bool GetVerifiedAgeEighteen() const;
	void SetVerifiedAgeEighteen(const bool& Value);
	bool HasVerifiedAgeEighteen() const;

	/// <summary>
	/// Optional Id of the User with the Social Provider, when needed for Login
	/// </summary>
	utility::string_t GetOptionalProviderUserId() const;
	void SetOptionalProviderUserId(const utility::string_t& Value);
	bool HasOptionalProviderUserId() const;

	std::shared_ptr<TokenOptions> GetTokenOptions() const;
	void SetTokenOptions(const std::shared_ptr<TokenOptions>& Value);
	bool HasTokenOptions() const;

	/// <summary>
	/// The redirect URI that the caller intends to redirect to after login.
	/// When provided, the backend validates it against the tenant's configured hostnames.
	/// </summary>
	utility::string_t GetRedirectUri() const;
	void SetRedirectUri(const utility::string_t& Value);
	bool HasRedirectUri() const;


protected:
	std::optional<utility::string_t> m_Tenant;
	std::optional<utility::string_t> m_Provider;
	std::optional<utility::string_t> m_Client;
	std::optional<utility::string_t> m_Token;
	std::optional<utility::string_t> m_DeviceId;
	std::optional<utility::string_t> m_OAuthRedirectUri;
	std::optional<bool> m_VerifiedAgeEighteen;
	std::optional<utility::string_t> m_OptionalProviderUserId;
	std::optional<std::shared_ptr<TokenOptions>> m_TokenOptions;
	std::optional<utility::string_t> m_RedirectUri;
};

/// <summary>
/// A request object used to wrap the values used to create a Logout request.
/// </summary>
class LogoutRequest : public csp::services::DtoBase
{
public:
	LogoutRequest();
	virtual ~LogoutRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for the user
	/// </summary>
	utility::string_t GetUserId() const;
	void SetUserId(const utility::string_t& Value);
	bool HasUserId() const;

	/// <summary>
	/// The unique identifier for the user's device.
	/// </summary>
	utility::string_t GetDeviceId() const;
	void SetDeviceId(const utility::string_t& Value);
	bool HasDeviceId() const;


protected:
	std::optional<utility::string_t> m_UserId;
	std::optional<utility::string_t> m_DeviceId;
};

/// <summary>
/// DTO for UserProfileDocument records.
/// </summary>
class ProfileDto : public csp::services::DtoBase
{
public:
	ProfileDto();
	virtual ~ProfileDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for this instance
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// The Email.
	/// </summary>
	utility::string_t GetEmail() const;
	bool HasEmail() const;

	/// <summary>
	/// Only valid for guest profiles, and only valid if this profile has not Email/Password
	/// Acts as the unique identifier for guest profiles on the platform
	/// </summary>
	utility::string_t GetGuestDeviceId() const;
	bool HasGuestDeviceId() const;

	/// <summary>
	/// A flag which indicates that the first login from a device has been identified
	/// (Internal use only)
	/// </summary>
	bool GetGuestFirstLoginIdentified() const;
	bool HasGuestFirstLoginIdentified() const;

	/// <summary>
	/// The date and time of the last login
	/// </summary>
	utility::string_t GetLastLoginAt() const;
	bool HasLastLoginAt() const;

	/// <summary>
	/// Token used to distinguish between calls between
	/// first login vs already logged in
	/// </summary>
	utility::string_t GetLastLoginNonce() const;
	bool HasLastLoginNonce() const;

	/// <summary>
	/// The last deviceId the given user authenticated with/on
	/// </summary>
	utility::string_t GetLastDeviceId() const;
	bool HasLastDeviceId() const;

	/// <summary>
	/// An identifier for the platform the most recent login occurred from.
	/// </summary>
	utility::string_t GetLastPlatform() const;
	bool HasLastPlatform() const;

	/// <summary>
	/// The ID of the currently active Avatar for the user.
	/// </summary>
	utility::string_t GetAvatarId() const;
	bool HasAvatarId() const;

	/// <summary>
	/// The publicly visible Username of the user.
	/// </summary>
	utility::string_t GetUserName() const;
	bool HasUserName() const;

	/// <summary>
	/// The publicly visible first name of the user.
	/// </summary>
	utility::string_t GetFirstName() const;
	bool HasFirstName() const;

	/// <summary>
	/// The optional display name of the user
	/// </summary>
	utility::string_t GetDisplayName() const;
	void SetDisplayName(const utility::string_t& Value);
	bool HasDisplayName() const;

	/// <summary>
	/// Confirmation status of email address
	/// </summary>
	bool GetIsEmailConfirmed() const;
	bool HasIsEmailConfirmed() const;

	/// <summary>
	/// List of authorization roles assigned to the user.
	/// </summary>
	const std::vector<utility::string_t>& GetRoles() const;
	bool HasRoles() const;

	/// <summary>
	/// Indicates if an account has been age verified
	/// </summary>
	bool GetVerifiedAgeEighteen() const;
	void SetVerifiedAgeEighteen(const bool& Value);
	bool HasVerifiedAgeEighteen() const;

	/// <summary>
	/// The user identity which created this instance
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The date and time this entity was first created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// The user identity which last updated this instance
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// The date and time this entity was last updated
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// User account lock status
	/// </summary>
	bool GetLocked() const;
	bool HasLocked() const;

	/// <summary>
	/// Whether this profile can never be reached by a password. Read-only: it is set by seeding, and
	/// is deliberately not mapped back from the DTO, so no round-trip of this object can clear it.
	/// </summary>
	bool GetPasswordLoginDisabled() const;
	bool HasPasswordLoginDisabled() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_Email;
	std::optional<utility::string_t> m_GuestDeviceId;
	std::optional<bool> m_GuestFirstLoginIdentified;
	std::optional<utility::string_t> m_LastLoginAt;
	std::optional<utility::string_t> m_LastLoginNonce;
	std::optional<utility::string_t> m_LastDeviceId;
	std::optional<utility::string_t> m_LastPlatform;
	std::optional<utility::string_t> m_AvatarId;
	std::optional<utility::string_t> m_UserName;
	std::optional<utility::string_t> m_FirstName;
	std::optional<utility::string_t> m_DisplayName;
	std::optional<bool> m_IsEmailConfirmed;
	std::optional<std::vector<utility::string_t>> m_Roles;
	std::optional<bool> m_VerifiedAgeEighteen;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<bool> m_Locked;
	std::optional<bool> m_PasswordLoginDisabled;
};

/// <summary>
/// Simplified DTO for UserProfileDocument records.
/// </summary>
class ProfileLiteDto : public csp::services::DtoBase
{
public:
	ProfileLiteDto();
	virtual ~ProfileLiteDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for this instance
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// The ID of the currently active Avatar for the user.
	/// </summary>
	utility::string_t GetAvatarId() const;
	bool HasAvatarId() const;

	/// <summary>
	/// The publicly visible Username of the user.
	/// </summary>
	[[deprecated("'userName' has been deprecated!")]]
	utility::string_t GetUserName() const;
	bool HasUserName() const;

	/// <summary>
	/// The optional display name of the user
	/// </summary>
	utility::string_t GetDisplayName() const;
	bool HasDisplayName() const;

	/// <summary>
	/// The Platform the user is on.
	/// </summary>
	utility::string_t GetPlatform() const;
	bool HasPlatform() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_AvatarId;
	std::optional<utility::string_t> m_UserName;
	std::optional<utility::string_t> m_DisplayName;
	std::optional<utility::string_t> m_Platform;
};

/// <summary>
/// A request object used to wrap the values used to refresh an auth token.
/// </summary>
class RefreshRequest : public csp::services::DtoBase
{
public:
	RefreshRequest();
	virtual ~RefreshRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for the user
	/// </summary>
	utility::string_t GetUserId() const;
	void SetUserId(const utility::string_t& Value);
	bool HasUserId() const;

	/// <summary>
	/// The last issued refresh token
	/// </summary>
	utility::string_t GetRefreshToken() const;
	void SetRefreshToken(const utility::string_t& Value);
	bool HasRefreshToken() const;

	/// <summary>
	/// The device id of the device making the request
	/// </summary>
	utility::string_t GetDeviceId() const;
	void SetDeviceId(const utility::string_t& Value);
	bool HasDeviceId() const;

	std::shared_ptr<TokenOptions> GetTokenOptions() const;
	void SetTokenOptions(const std::shared_ptr<TokenOptions>& Value);
	bool HasTokenOptions() const;


protected:
	std::optional<utility::string_t> m_UserId;
	std::optional<utility::string_t> m_RefreshToken;
	std::optional<utility::string_t> m_DeviceId;
	std::optional<std::shared_ptr<TokenOptions>> m_TokenOptions;
};

/// <summary>
/// User Settings data transform object
/// </summary>
class SettingsDto : public csp::services::DtoBase
{
public:
	SettingsDto();
	virtual ~SettingsDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Id of the User for whom these settings apply
	/// </summary>
	utility::string_t GetUserId() const;
	bool HasUserId() const;

	/// <summary>
	/// Context of the user settings
	/// </summary>
	utility::string_t GetContext() const;
	bool HasContext() const;

	/// <summary>
	/// Settings of the user
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetSettings() const;
	void SetSettings(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasSettings() const;


protected:
	std::optional<utility::string_t> m_UserId;
	std::optional<utility::string_t> m_Context;
	std::optional<std::map<utility::string_t, utility::string_t>> m_Settings;
};

/// <summary>
/// Info about a social login provider
/// </summary>
class SocialProviderInfo : public csp::services::DtoBase
{
public:
	SocialProviderInfo();
	virtual ~SocialProviderInfo();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The name of the provider
	/// </summary>
	utility::string_t GetProviderName() const;
	void SetProviderName(const utility::string_t& Value);
	bool HasProviderName() const;

	/// <summary>
	/// Application client ID with the social provider
	/// </summary>
	utility::string_t GetClientId() const;
	void SetClientId(const utility::string_t& Value);
	bool HasClientId() const;

	/// <summary>
	/// The scopes required to authenticate with this provider
	/// </summary>
	const std::vector<utility::string_t>& GetScopes() const;
	void SetScopes(const std::vector<utility::string_t>& Value);
	bool HasScopes() const;

	/// <summary>
	/// Uri of the social provider authorize endpoint
	/// </summary>
	utility::string_t GetAuthorizeEndpoint() const;
	void SetAuthorizeEndpoint(const utility::string_t& Value);
	bool HasAuthorizeEndpoint() const;

	/// <summary>
	/// A unique state ID to correlate the authorization request and response from the social provider.
	/// This is required to prevent CSRF attacks in the authorization code flow. We generate a new GUID for each request,
	/// but it can be generated by the client as well as long as it's unique for each request.
	/// </summary>
	utility::string_t GetThirdPartyAuthStateId() const;
	void SetThirdPartyAuthStateId(const utility::string_t& Value);
	bool HasThirdPartyAuthStateId() const;

	/// <summary>
	/// Uri of the social provider token endpoint we use to initiate the authorization code flow
	/// </summary>
	utility::string_t GetRedirectUri() const;
	void SetRedirectUri(const utility::string_t& Value);
	bool HasRedirectUri() const;


protected:
	std::optional<utility::string_t> m_ProviderName;
	std::optional<utility::string_t> m_ClientId;
	std::optional<std::vector<utility::string_t>> m_Scopes;
	std::optional<utility::string_t> m_AuthorizeEndpoint;
	std::optional<utility::string_t> m_ThirdPartyAuthStateId;
	std::optional<utility::string_t> m_RedirectUri;
};

/// <summary>
/// Contains info related to requesting a stripe checkout
/// </summary>
class StripeCheckoutRequest : public csp::services::DtoBase
{
public:
	StripeCheckoutRequest();
	virtual ~StripeCheckoutRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The chosen plan: a Stripe price lookup_key (e.g. `dtc-pro`), as carried by the pricing page's
	/// `plan=` link. It grants nothing; the server re-checks it against the configured tiers for the flow
	/// (single-user when signed in, team when anonymous).
	/// </summary>
	utility::string_t GetPlan() const;
	void SetPlan(const utility::string_t& Value);
	bool HasPlan() const;

	/// <summary>
	/// The company name, for a team plan only (S22): it names the organization and the workspace address is derived
	/// from it ("Acme Studios" → `acme-studios`). Required for a team plan (bought anonymously); ignored otherwise.
	/// </summary>
	utility::string_t GetCompanyName() const;
	void SetCompanyName(const utility::string_t& Value);
	bool HasCompanyName() const;

	/// <summary>
	/// How many units of the plan to buy (S38): seats, for a team plan sold by quantity, within its
	/// `MinUnits`–`MaxUnits`. Unset: the plan's minimum. A plan not sold by quantity is always 1.
	/// </summary>
	int32_t GetQuantity() const;
	void SetQuantity(int32_t Value);
	bool HasQuantity() const;

	std::shared_ptr<StripeDtcBillingInterval> GetInterval() const;
	void SetInterval(const std::shared_ptr<StripeDtcBillingInterval>& Value);
	bool HasInterval() const;


protected:
	std::optional<utility::string_t> m_Plan;
	std::optional<utility::string_t> m_CompanyName;
	std::optional<int32_t> m_Quantity;
	std::optional<std::shared_ptr<StripeDtcBillingInterval>> m_Interval;
};

/// <summary>
/// Contains info related to Stripe checkouts
/// </summary>
class StripeCheckoutSessionDto : public csp::services::DtoBase
{
public:
	StripeCheckoutSessionDto();
	virtual ~StripeCheckoutSessionDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The url of the checkout with Stripe
	/// </summary>
	utility::string_t GetCheckoutUrl() const;
	bool HasCheckoutUrl() const;


protected:
	std::optional<utility::string_t> m_CheckoutUrl;
};

/// <summary>
/// Contains info related to Stripe customer portal
/// </summary>
class StripeCustomerPortalDto : public csp::services::DtoBase
{
public:
	StripeCustomerPortalDto();
	virtual ~StripeCustomerPortalDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The url of the customer portal with Stripe
	/// </summary>
	utility::string_t GetCustomerPortalUrl() const;
	bool HasCustomerPortalUrl() const;


protected:
	std::optional<utility::string_t> m_CustomerPortalUrl;
};

/// <summary>
/// How often a pricing v2 plan is billed.
/// </summary>
class StripeDtcBillingInterval : public csp::services::EnumBase
{
public:
	StripeDtcBillingInterval();
	virtual ~StripeDtcBillingInterval();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json) override;

	enum class eStripeDtcBillingInterval
	{
		MONTHLY,
		ANNUAL

	};

	eStripeDtcBillingInterval GetValue() const;
	void SetValue(eStripeDtcBillingInterval const Value);

protected:
	eStripeDtcBillingInterval Value = {};
};

/// <summary>
/// Options for the token
/// </summary>
class TokenOptions : public csp::services::DtoBase
{
public:
	TokenOptions();
	virtual ~TokenOptions();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// An optional override to set the expiry length of the authorization token -
	/// value must be less than the default expiry length, or it will be ignored.
	/// Examples:
	///    00:29:00 => 29 mins
	///    00:05:00 => 5 mins
	/// </summary>
	utility::string_t GetExpiryLength() const;
	void SetExpiryLength(const utility::string_t& Value);
	bool HasExpiryLength() const;

	/// <summary>
	/// An optional override to set the expiry length of the refresh token -
	/// value must be less than the default expiry length, or it will be ignored.
	/// The default is set per environment, but is typically 7 days.
	/// Examples:
	///    00:29:00 => 29 mins
	///    02:00:00 => 2 days
	/// </summary>
	utility::string_t GetRefreshTokenExpiryLength() const;
	void SetRefreshTokenExpiryLength(const utility::string_t& Value);
	bool HasRefreshTokenExpiryLength() const;


protected:
	std::optional<utility::string_t> m_ExpiryLength;
	std::optional<utility::string_t> m_RefreshTokenExpiryLength;
};

/// <summary>
/// Contains data required to securely change a User's password
/// </summary>
class TokenResetPasswordRequest : public csp::services::DtoBase
{
public:
	TokenResetPasswordRequest();
	virtual ~TokenResetPasswordRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Token received through Email
	/// </summary>
	utility::string_t GetToken() const;
	void SetToken(const utility::string_t& Value);
	bool HasToken() const;

	/// <summary>
	/// User's desired password
	/// </summary>
	utility::string_t GetNewPassword() const;
	void SetNewPassword(const utility::string_t& Value);
	bool HasNewPassword() const;


protected:
	std::optional<utility::string_t> m_Token;
	std::optional<utility::string_t> m_NewPassword;
};

/// <summary>
/// Object containing those properties necessary to merge a guest user into a registered user account.
/// </summary>
class UpgradeGuestRequest : public csp::services::DtoBase
{
public:
	UpgradeGuestRequest();
	virtual ~UpgradeGuestRequest();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The email address of the user.
	/// </summary>
	utility::string_t GetEmail() const;
	void SetEmail(const utility::string_t& Value);
	bool HasEmail() const;

	/// <summary>
	/// Optional username
	/// </summary>
	utility::string_t GetUserName() const;
	void SetUserName(const utility::string_t& Value);
	bool HasUserName() const;

	/// <summary>
	/// The optional display name of the user
	/// </summary>
	utility::string_t GetDisplayName() const;
	void SetDisplayName(const utility::string_t& Value);
	bool HasDisplayName() const;

	/// <summary>
	/// The optional password of the user.  If no password is provided, the user cannot actually login via MGS Login,
	/// but would first have to call the reset-password endpoint.
	/// </summary>
	utility::string_t GetPassword() const;
	void SetPassword(const utility::string_t& Value);
	bool HasPassword() const;

	/// <summary>
	/// The deviceId used to create the underlying guest account
	/// </summary>
	utility::string_t GetGuestDeviceId() const;
	void SetGuestDeviceId(const utility::string_t& Value);
	bool HasGuestDeviceId() const;

	/// <summary>
	/// Used to suppress the sending of a confirmation email upon upgrading the account.
	/// </summary>
	bool GetSuppressConfirmationEmail() const;
	void SetSuppressConfirmationEmail(const bool& Value);
	bool HasSuppressConfirmationEmail() const;

	/// <summary>
	/// Used to automatically confirm the user - only available to administrators
	/// </summary>
	bool GetAutoConfirm() const;
	void SetAutoConfirm(const bool& Value);
	bool HasAutoConfirm() const;

	/// <summary>
	/// A token provided to the user that can be used to auto-confirm their account
	/// </summary>
	utility::string_t GetInviteToken() const;
	void SetInviteToken(const utility::string_t& Value);
	bool HasInviteToken() const;

	/// <summary>
	/// Optional full url that is embedded in the confirmation email as the primary link to be redirected to after email confirmation is complete.
	/// If this URL is not provided, the system will use the default configured for the environment/tenant to direct new users.
	/// </summary>
	utility::string_t GetRedirectUrl() const;
	void SetRedirectUrl(const utility::string_t& Value);
	bool HasRedirectUrl() const;


protected:
	std::optional<utility::string_t> m_Email;
	std::optional<utility::string_t> m_UserName;
	std::optional<utility::string_t> m_DisplayName;
	std::optional<utility::string_t> m_Password;
	std::optional<utility::string_t> m_GuestDeviceId;
	std::optional<bool> m_SuppressConfirmationEmail;
	std::optional<bool> m_AutoConfirm;
	std::optional<utility::string_t> m_InviteToken;
	std::optional<utility::string_t> m_RedirectUrl;
};


} // namespace csp::services::generated::userservice