

#include "Dto.h"

#include "CSP/Common/Systems/Log/LogSystem.h"
#include "Common/Web/Json.h"
#include "Common/Web/Json_HttpPayload.h"

#include "Json/JsonParseHelper.h"
#include <optional>
#include <stdexcept>


using namespace csp::web;


namespace csp::services::generated::userservice
{


AnalyticsRecord::AnalyticsRecord()
{
}
AnalyticsRecord::~AnalyticsRecord()
{
}

utility::string_t AnalyticsRecord::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_Timestamp.has_value())
	{
		rapidjson::Value TimestampValue(TypeToJsonValue(m_Timestamp, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("timestamp", TimestampValue, JsonDoc.GetAllocator());
	}

	if (m_ProductIdentifier.has_value())
	{
		rapidjson::Value ProductIdentifierValue(TypeToJsonValue(m_ProductIdentifier, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("productIdentifier", ProductIdentifierValue, JsonDoc.GetAllocator());
	}

	if (m_ProductContext.has_value())
	{
		rapidjson::Value ProductContextValue(TypeToJsonValue(m_ProductContext, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("productContext", ProductContextValue, JsonDoc.GetAllocator());
	}

	if (m_ProductContextSection.has_value())
	{
		rapidjson::Value ProductContextSectionValue(TypeToJsonValue(m_ProductContextSection, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("productContextSection", ProductContextSectionValue, JsonDoc.GetAllocator());
	}

	if (m_VersionMatrix.has_value())
	{
		rapidjson::Value VersionMatrixValue(TypeToJsonValue(m_VersionMatrix, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("versionMatrix", VersionMatrixValue, JsonDoc.GetAllocator());
	}

	if (m_TenantName.has_value())
	{
		rapidjson::Value TenantNameValue(TypeToJsonValue(m_TenantName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenantName", TenantNameValue, JsonDoc.GetAllocator());
	}

	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_Category.has_value())
	{
		rapidjson::Value CategoryValue(TypeToJsonValue(m_Category, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("category", CategoryValue, JsonDoc.GetAllocator());
	}

	if (m_SubCategory.has_value())
	{
		rapidjson::Value SubCategoryValue(TypeToJsonValue(m_SubCategory, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("subCategory", SubCategoryValue, JsonDoc.GetAllocator());
	}

	if (m_InteractionType.has_value())
	{
		rapidjson::Value InteractionTypeValue(TypeToJsonValue(m_InteractionType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("interactionType", InteractionTypeValue, JsonDoc.GetAllocator());
	}

	if (m_Metadata.has_value())
	{
		rapidjson::Value MetadataValue(TypeToJsonValue(m_Metadata, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("metadata", MetadataValue, JsonDoc.GetAllocator());
	}

	if (m_ServiceName.has_value())
	{
		rapidjson::Value ServiceNameValue(TypeToJsonValue(m_ServiceName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("serviceName", ServiceNameValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void AnalyticsRecord::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AnalyticsRecord::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdAt"))
	{
		const rapidjson::Value& CreatedAtValue = JsonDoc["createdAt"];

		if (CreatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAtValue, m_CreatedAt, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member createdAt is null!");
		}
	}

	if (JsonDoc.HasMember("timestamp"))
	{
		const rapidjson::Value& TimestampValue = JsonDoc["timestamp"];

		if (TimestampValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TimestampValue, m_Timestamp, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member timestamp is null!");
		}
	}

	if (JsonDoc.HasMember("productIdentifier"))
	{
		const rapidjson::Value& ProductIdentifierValue = JsonDoc["productIdentifier"];

		if (ProductIdentifierValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ProductIdentifierValue, m_ProductIdentifier, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member productIdentifier is null!");
		}
	}

	if (JsonDoc.HasMember("productContext"))
	{
		const rapidjson::Value& ProductContextValue = JsonDoc["productContext"];

		if (ProductContextValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ProductContextValue, m_ProductContext, LogSystem);
		}
	}

	if (JsonDoc.HasMember("productContextSection"))
	{
		const rapidjson::Value& ProductContextSectionValue = JsonDoc["productContextSection"];

		if (ProductContextSectionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ProductContextSectionValue, m_ProductContextSection, LogSystem);
		}
	}

	if (JsonDoc.HasMember("versionMatrix"))
	{
		const rapidjson::Value& VersionMatrixValue = JsonDoc["versionMatrix"];

		if (VersionMatrixValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VersionMatrixValue, m_VersionMatrix, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tenantName"))
	{
		const rapidjson::Value& TenantNameValue = JsonDoc["tenantName"];

		if (TenantNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantNameValue, m_TenantName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("category"))
	{
		const rapidjson::Value& CategoryValue = JsonDoc["category"];

		if (CategoryValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CategoryValue, m_Category, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member category is null!");
		}
	}

	if (JsonDoc.HasMember("subCategory"))
	{
		const rapidjson::Value& SubCategoryValue = JsonDoc["subCategory"];

		if (SubCategoryValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SubCategoryValue, m_SubCategory, LogSystem);
		}
	}

	if (JsonDoc.HasMember("interactionType"))
	{
		const rapidjson::Value& InteractionTypeValue = JsonDoc["interactionType"];

		if (InteractionTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(InteractionTypeValue, m_InteractionType, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member interactionType is null!");
		}
	}

	if (JsonDoc.HasMember("metadata"))
	{
		const rapidjson::Value& MetadataValue = JsonDoc["metadata"];

		if (MetadataValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MetadataValue, m_Metadata, LogSystem);
		}
	}

	if (JsonDoc.HasMember("serviceName"))
	{
		const rapidjson::Value& ServiceNameValue = JsonDoc["serviceName"];

		if (ServiceNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ServiceNameValue, m_ServiceName, LogSystem);
		}
	}
}


utility::string_t AnalyticsRecord::GetId() const
{
	return m_Id.value();
}

bool AnalyticsRecord::HasId() const
{
	return m_Id.has_value();
}
utility::string_t AnalyticsRecord::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool AnalyticsRecord::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t AnalyticsRecord::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool AnalyticsRecord::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t AnalyticsRecord::GetTimestamp() const
{
	return m_Timestamp.value();
}

bool AnalyticsRecord::HasTimestamp() const
{
	return m_Timestamp.has_value();
}
void AnalyticsRecord::SetTimestamp(const utility::string_t& Value)
{
	m_Timestamp = Value;
}
utility::string_t AnalyticsRecord::GetProductIdentifier() const
{
	return m_ProductIdentifier.value();
}

bool AnalyticsRecord::HasProductIdentifier() const
{
	return m_ProductIdentifier.has_value();
}
void AnalyticsRecord::SetProductIdentifier(const utility::string_t& Value)
{
	m_ProductIdentifier = Value;
}
utility::string_t AnalyticsRecord::GetProductContext() const
{
	return m_ProductContext.value();
}

bool AnalyticsRecord::HasProductContext() const
{
	return m_ProductContext.has_value();
}
void AnalyticsRecord::SetProductContext(const utility::string_t& Value)
{
	m_ProductContext = Value;
}
utility::string_t AnalyticsRecord::GetProductContextSection() const
{
	return m_ProductContextSection.value();
}

bool AnalyticsRecord::HasProductContextSection() const
{
	return m_ProductContextSection.has_value();
}
void AnalyticsRecord::SetProductContextSection(const utility::string_t& Value)
{
	m_ProductContextSection = Value;
}
const std::vector<utility::string_t>& AnalyticsRecord::GetVersionMatrix() const
{
	return m_VersionMatrix.value();
}

bool AnalyticsRecord::HasVersionMatrix() const
{
	return m_VersionMatrix.has_value();
}
void AnalyticsRecord::SetVersionMatrix(const std::vector<utility::string_t>& Value)
{
	m_VersionMatrix = Value;
}
utility::string_t AnalyticsRecord::GetTenantName() const
{
	return m_TenantName.value();
}

bool AnalyticsRecord::HasTenantName() const
{
	return m_TenantName.has_value();
}
void AnalyticsRecord::SetTenantName(const utility::string_t& Value)
{
	m_TenantName = Value;
}
utility::string_t AnalyticsRecord::GetUserId() const
{
	return m_UserId.value();
}

bool AnalyticsRecord::HasUserId() const
{
	return m_UserId.has_value();
}
utility::string_t AnalyticsRecord::GetCategory() const
{
	return m_Category.value();
}

bool AnalyticsRecord::HasCategory() const
{
	return m_Category.has_value();
}
void AnalyticsRecord::SetCategory(const utility::string_t& Value)
{
	m_Category = Value;
}
utility::string_t AnalyticsRecord::GetSubCategory() const
{
	return m_SubCategory.value();
}

bool AnalyticsRecord::HasSubCategory() const
{
	return m_SubCategory.has_value();
}
void AnalyticsRecord::SetSubCategory(const utility::string_t& Value)
{
	m_SubCategory = Value;
}
utility::string_t AnalyticsRecord::GetInteractionType() const
{
	return m_InteractionType.value();
}

bool AnalyticsRecord::HasInteractionType() const
{
	return m_InteractionType.has_value();
}
void AnalyticsRecord::SetInteractionType(const utility::string_t& Value)
{
	m_InteractionType = Value;
}
const std::map<utility::string_t, utility::string_t>& AnalyticsRecord::GetMetadata() const
{
	return m_Metadata.value();
}

bool AnalyticsRecord::HasMetadata() const
{
	return m_Metadata.has_value();
}
void AnalyticsRecord::SetMetadata(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Metadata = Value;
}
utility::string_t AnalyticsRecord::GetServiceName() const
{
	return m_ServiceName.value();
}

bool AnalyticsRecord::HasServiceName() const
{
	return m_ServiceName.has_value();
}
void AnalyticsRecord::SetServiceName(const utility::string_t& Value)
{
	m_ServiceName = Value;
}

ApplicationSettingsDto::ApplicationSettingsDto()
{
}
ApplicationSettingsDto::~ApplicationSettingsDto()
{
}

utility::string_t ApplicationSettingsDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_ApplicationName.has_value())
	{
		rapidjson::Value ApplicationNameValue(TypeToJsonValue(m_ApplicationName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("applicationName", ApplicationNameValue, JsonDoc.GetAllocator());
	}

	if (m_Context.has_value())
	{
		rapidjson::Value ContextValue(TypeToJsonValue(m_Context, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("context", ContextValue, JsonDoc.GetAllocator());
	}

	if (m_AllowAnonymous.has_value())
	{
		rapidjson::Value AllowAnonymousValue(TypeToJsonValue(m_AllowAnonymous, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("allowAnonymous", AllowAnonymousValue, JsonDoc.GetAllocator());
	}

	if (m_Settings.has_value())
	{
		rapidjson::Value SettingsValue(TypeToJsonValue(m_Settings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("settings", SettingsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ApplicationSettingsDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ApplicationSettingsDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("applicationName"))
	{
		const rapidjson::Value& ApplicationNameValue = JsonDoc["applicationName"];

		if (ApplicationNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ApplicationNameValue, m_ApplicationName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("context"))
	{
		const rapidjson::Value& ContextValue = JsonDoc["context"];

		if (ContextValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ContextValue, m_Context, LogSystem);
		}
	}

	if (JsonDoc.HasMember("allowAnonymous"))
	{
		const rapidjson::Value& AllowAnonymousValue = JsonDoc["allowAnonymous"];

		if (AllowAnonymousValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AllowAnonymousValue, m_AllowAnonymous, LogSystem);
		}
	}

	if (JsonDoc.HasMember("settings"))
	{
		const rapidjson::Value& SettingsValue = JsonDoc["settings"];

		if (SettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SettingsValue, m_Settings, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member settings is null!");
		}
	}
}


utility::string_t ApplicationSettingsDto::GetApplicationName() const
{
	return m_ApplicationName.value();
}

bool ApplicationSettingsDto::HasApplicationName() const
{
	return m_ApplicationName.has_value();
}
utility::string_t ApplicationSettingsDto::GetContext() const
{
	return m_Context.value();
}

bool ApplicationSettingsDto::HasContext() const
{
	return m_Context.has_value();
}
bool ApplicationSettingsDto::GetAllowAnonymous() const
{
	return m_AllowAnonymous.value();
}

bool ApplicationSettingsDto::HasAllowAnonymous() const
{
	return m_AllowAnonymous.has_value();
}
void ApplicationSettingsDto::SetAllowAnonymous(const bool& Value)
{
	m_AllowAnonymous = Value;
}
const std::map<utility::string_t, utility::string_t>& ApplicationSettingsDto::GetSettings() const
{
	return m_Settings.value();
}

bool ApplicationSettingsDto::HasSettings() const
{
	return m_Settings.has_value();
}
void ApplicationSettingsDto::SetSettings(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Settings = Value;
}

AuthDto::AuthDto()
{
}
AuthDto::~AuthDto()
{
}

utility::string_t AuthDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_AccessToken.has_value())
	{
		rapidjson::Value AccessTokenValue(TypeToJsonValue(m_AccessToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("accessToken", AccessTokenValue, JsonDoc.GetAllocator());
	}

	if (m_AccessTokenExpiresAt.has_value())
	{
		rapidjson::Value AccessTokenExpiresAtValue(TypeToJsonValue(m_AccessTokenExpiresAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("accessTokenExpiresAt", AccessTokenExpiresAtValue, JsonDoc.GetAllocator());
	}

	if (m_RefreshToken.has_value())
	{
		rapidjson::Value RefreshTokenValue(TypeToJsonValue(m_RefreshToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("refreshToken", RefreshTokenValue, JsonDoc.GetAllocator());
	}

	if (m_RefreshTokenExpiresAt.has_value())
	{
		rapidjson::Value RefreshTokenExpiresAtValue(TypeToJsonValue(m_RefreshTokenExpiresAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("refreshTokenExpiresAt", RefreshTokenExpiresAtValue, JsonDoc.GetAllocator());
	}

	if (m_DeviceId.has_value())
	{
		rapidjson::Value DeviceIdValue(TypeToJsonValue(m_DeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("deviceId", DeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_DefaultSettings.has_value())
	{
		rapidjson::Value DefaultSettingsValue(TypeToJsonValue(m_DefaultSettings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("defaultSettings", DefaultSettingsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void AuthDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AuthDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("accessToken"))
	{
		const rapidjson::Value& AccessTokenValue = JsonDoc["accessToken"];

		if (AccessTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AccessTokenValue, m_AccessToken, LogSystem);
		}
	}

	if (JsonDoc.HasMember("accessTokenExpiresAt"))
	{
		const rapidjson::Value& AccessTokenExpiresAtValue = JsonDoc["accessTokenExpiresAt"];

		if (AccessTokenExpiresAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AccessTokenExpiresAtValue, m_AccessTokenExpiresAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("refreshToken"))
	{
		const rapidjson::Value& RefreshTokenValue = JsonDoc["refreshToken"];

		if (RefreshTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RefreshTokenValue, m_RefreshToken, LogSystem);
		}
	}

	if (JsonDoc.HasMember("refreshTokenExpiresAt"))
	{
		const rapidjson::Value& RefreshTokenExpiresAtValue = JsonDoc["refreshTokenExpiresAt"];

		if (RefreshTokenExpiresAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RefreshTokenExpiresAtValue, m_RefreshTokenExpiresAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("deviceId"))
	{
		const rapidjson::Value& DeviceIdValue = JsonDoc["deviceId"];

		if (DeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DeviceIdValue, m_DeviceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("defaultSettings"))
	{
		const rapidjson::Value& DefaultSettingsValue = JsonDoc["defaultSettings"];

		if (DefaultSettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DefaultSettingsValue, m_DefaultSettings, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member defaultSettings is null!");
		}
	}
}


utility::string_t AuthDto::GetUserId() const
{
	return m_UserId.value();
}

bool AuthDto::HasUserId() const
{
	return m_UserId.has_value();
}
void AuthDto::SetUserId(const utility::string_t& Value)
{
	m_UserId = Value;
}
utility::string_t AuthDto::GetAccessToken() const
{
	return m_AccessToken.value();
}

bool AuthDto::HasAccessToken() const
{
	return m_AccessToken.has_value();
}
void AuthDto::SetAccessToken(const utility::string_t& Value)
{
	m_AccessToken = Value;
}
utility::string_t AuthDto::GetAccessTokenExpiresAt() const
{
	return m_AccessTokenExpiresAt.value();
}

bool AuthDto::HasAccessTokenExpiresAt() const
{
	return m_AccessTokenExpiresAt.has_value();
}
void AuthDto::SetAccessTokenExpiresAt(const utility::string_t& Value)
{
	m_AccessTokenExpiresAt = Value;
}
utility::string_t AuthDto::GetRefreshToken() const
{
	return m_RefreshToken.value();
}

bool AuthDto::HasRefreshToken() const
{
	return m_RefreshToken.has_value();
}
void AuthDto::SetRefreshToken(const utility::string_t& Value)
{
	m_RefreshToken = Value;
}
utility::string_t AuthDto::GetRefreshTokenExpiresAt() const
{
	return m_RefreshTokenExpiresAt.value();
}

bool AuthDto::HasRefreshTokenExpiresAt() const
{
	return m_RefreshTokenExpiresAt.has_value();
}
void AuthDto::SetRefreshTokenExpiresAt(const utility::string_t& Value)
{
	m_RefreshTokenExpiresAt = Value;
}
utility::string_t AuthDto::GetDeviceId() const
{
	return m_DeviceId.value();
}

bool AuthDto::HasDeviceId() const
{
	return m_DeviceId.has_value();
}
void AuthDto::SetDeviceId(const utility::string_t& Value)
{
	m_DeviceId = Value;
}
std::shared_ptr<DefaultSettings> AuthDto::GetDefaultSettings() const
{
	return m_DefaultSettings.value();
}

bool AuthDto::HasDefaultSettings() const
{
	return m_DefaultSettings.has_value();
}
void AuthDto::SetDefaultSettings(const std::shared_ptr<DefaultSettings>& Value)
{
	m_DefaultSettings = Value;
}

CreateUserRequest::CreateUserRequest()
{
}
CreateUserRequest::~CreateUserRequest()
{
}

utility::string_t CreateUserRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Tenant.has_value())
	{
		rapidjson::Value TenantValue(TypeToJsonValue(m_Tenant, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenant", TenantValue, JsonDoc.GetAllocator());
	}

	if (m_Email.has_value())
	{
		rapidjson::Value EmailValue(TypeToJsonValue(m_Email, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("email", EmailValue, JsonDoc.GetAllocator());
	}

	if (m_Password.has_value())
	{
		rapidjson::Value PasswordValue(TypeToJsonValue(m_Password, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("password", PasswordValue, JsonDoc.GetAllocator());
	}

	if (m_UserName.has_value())
	{
		rapidjson::Value UserNameValue(TypeToJsonValue(m_UserName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userName", UserNameValue, JsonDoc.GetAllocator());
	}

	if (m_DisplayName.has_value())
	{
		rapidjson::Value DisplayNameValue(TypeToJsonValue(m_DisplayName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("displayName", DisplayNameValue, JsonDoc.GetAllocator());
	}

	if (m_GuestDeviceId.has_value())
	{
		rapidjson::Value GuestDeviceIdValue(TypeToJsonValue(m_GuestDeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("guestDeviceId", GuestDeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_AvatarId.has_value())
	{
		rapidjson::Value AvatarIdValue(TypeToJsonValue(m_AvatarId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("avatarId", AvatarIdValue, JsonDoc.GetAllocator());
	}

	if (m_InviteToken.has_value())
	{
		rapidjson::Value InviteTokenValue(TypeToJsonValue(m_InviteToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("inviteToken", InviteTokenValue, JsonDoc.GetAllocator());
	}

	if (m_RedirectUrl.has_value())
	{
		rapidjson::Value RedirectUrlValue(TypeToJsonValue(m_RedirectUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("redirectUrl", RedirectUrlValue, JsonDoc.GetAllocator());
	}

	if (m_VerifiedAgeEighteen.has_value())
	{
		rapidjson::Value VerifiedAgeEighteenValue(TypeToJsonValue(m_VerifiedAgeEighteen, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("verifiedAgeEighteen", VerifiedAgeEighteenValue, JsonDoc.GetAllocator());
	}

	if (m_InitialSettings.has_value())
	{
		rapidjson::Value InitialSettingsValue(TypeToJsonValue(m_InitialSettings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("initialSettings", InitialSettingsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void CreateUserRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "CreateUserRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tenant"))
	{
		const rapidjson::Value& TenantValue = JsonDoc["tenant"];

		if (TenantValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantValue, m_Tenant, LogSystem);
		}
	}

	if (JsonDoc.HasMember("email"))
	{
		const rapidjson::Value& EmailValue = JsonDoc["email"];

		if (EmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailValue, m_Email, LogSystem);
		}
	}

	if (JsonDoc.HasMember("password"))
	{
		const rapidjson::Value& PasswordValue = JsonDoc["password"];

		if (PasswordValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PasswordValue, m_Password, LogSystem);
		}
	}

	if (JsonDoc.HasMember("userName"))
	{
		const rapidjson::Value& UserNameValue = JsonDoc["userName"];

		if (UserNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserNameValue, m_UserName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("displayName"))
	{
		const rapidjson::Value& DisplayNameValue = JsonDoc["displayName"];

		if (DisplayNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DisplayNameValue, m_DisplayName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("guestDeviceId"))
	{
		const rapidjson::Value& GuestDeviceIdValue = JsonDoc["guestDeviceId"];

		if (GuestDeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GuestDeviceIdValue, m_GuestDeviceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("avatarId"))
	{
		const rapidjson::Value& AvatarIdValue = JsonDoc["avatarId"];

		if (AvatarIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AvatarIdValue, m_AvatarId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("inviteToken"))
	{
		const rapidjson::Value& InviteTokenValue = JsonDoc["inviteToken"];

		if (InviteTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(InviteTokenValue, m_InviteToken, LogSystem);
		}
	}

	if (JsonDoc.HasMember("redirectUrl"))
	{
		const rapidjson::Value& RedirectUrlValue = JsonDoc["redirectUrl"];

		if (RedirectUrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RedirectUrlValue, m_RedirectUrl, LogSystem);
		}
	}

	if (JsonDoc.HasMember("verifiedAgeEighteen"))
	{
		const rapidjson::Value& VerifiedAgeEighteenValue = JsonDoc["verifiedAgeEighteen"];

		if (VerifiedAgeEighteenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VerifiedAgeEighteenValue, m_VerifiedAgeEighteen, LogSystem);
		}
	}

	if (JsonDoc.HasMember("initialSettings"))
	{
		const rapidjson::Value& InitialSettingsValue = JsonDoc["initialSettings"];

		if (InitialSettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(InitialSettingsValue, m_InitialSettings, LogSystem);
		}
	}
}


utility::string_t CreateUserRequest::GetTenant() const
{
	return m_Tenant.value();
}

bool CreateUserRequest::HasTenant() const
{
	return m_Tenant.has_value();
}
void CreateUserRequest::SetTenant(const utility::string_t& Value)
{
	m_Tenant = Value;
}
utility::string_t CreateUserRequest::GetEmail() const
{
	return m_Email.value();
}

bool CreateUserRequest::HasEmail() const
{
	return m_Email.has_value();
}
void CreateUserRequest::SetEmail(const utility::string_t& Value)
{
	m_Email = Value;
}
utility::string_t CreateUserRequest::GetPassword() const
{
	return m_Password.value();
}

bool CreateUserRequest::HasPassword() const
{
	return m_Password.has_value();
}
void CreateUserRequest::SetPassword(const utility::string_t& Value)
{
	m_Password = Value;
}
utility::string_t CreateUserRequest::GetUserName() const
{
	return m_UserName.value();
}

bool CreateUserRequest::HasUserName() const
{
	return m_UserName.has_value();
}
void CreateUserRequest::SetUserName(const utility::string_t& Value)
{
	m_UserName = Value;
}
utility::string_t CreateUserRequest::GetDisplayName() const
{
	return m_DisplayName.value();
}

bool CreateUserRequest::HasDisplayName() const
{
	return m_DisplayName.has_value();
}
void CreateUserRequest::SetDisplayName(const utility::string_t& Value)
{
	m_DisplayName = Value;
}
utility::string_t CreateUserRequest::GetGuestDeviceId() const
{
	return m_GuestDeviceId.value();
}

bool CreateUserRequest::HasGuestDeviceId() const
{
	return m_GuestDeviceId.has_value();
}
void CreateUserRequest::SetGuestDeviceId(const utility::string_t& Value)
{
	m_GuestDeviceId = Value;
}
utility::string_t CreateUserRequest::GetAvatarId() const
{
	return m_AvatarId.value();
}

bool CreateUserRequest::HasAvatarId() const
{
	return m_AvatarId.has_value();
}
void CreateUserRequest::SetAvatarId(const utility::string_t& Value)
{
	m_AvatarId = Value;
}
utility::string_t CreateUserRequest::GetInviteToken() const
{
	return m_InviteToken.value();
}

bool CreateUserRequest::HasInviteToken() const
{
	return m_InviteToken.has_value();
}
void CreateUserRequest::SetInviteToken(const utility::string_t& Value)
{
	m_InviteToken = Value;
}
utility::string_t CreateUserRequest::GetRedirectUrl() const
{
	return m_RedirectUrl.value();
}

bool CreateUserRequest::HasRedirectUrl() const
{
	return m_RedirectUrl.has_value();
}
void CreateUserRequest::SetRedirectUrl(const utility::string_t& Value)
{
	m_RedirectUrl = Value;
}
bool CreateUserRequest::GetVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.value();
}

bool CreateUserRequest::HasVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.has_value();
}
void CreateUserRequest::SetVerifiedAgeEighteen(const bool& Value)
{
	m_VerifiedAgeEighteen = Value;
}
const std::vector<std::shared_ptr<InitialSettingsDto>>& CreateUserRequest::GetInitialSettings() const
{
	return m_InitialSettings.value();
}

bool CreateUserRequest::HasInitialSettings() const
{
	return m_InitialSettings.has_value();
}
void CreateUserRequest::SetInitialSettings(const std::vector<std::shared_ptr<InitialSettingsDto>>& Value)
{
	m_InitialSettings = Value;
}

DefaultSettings::DefaultSettings()
{
}
DefaultSettings::~DefaultSettings()
{
}

utility::string_t DefaultSettings::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_DefaultApplicationSettings.has_value())
	{
		rapidjson::Value DefaultApplicationSettingsValue(TypeToJsonValue(m_DefaultApplicationSettings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("defaultApplicationSettings", DefaultApplicationSettingsValue, JsonDoc.GetAllocator());
	}

	if (m_DefaultUserSettings.has_value())
	{
		rapidjson::Value DefaultUserSettingsValue(TypeToJsonValue(m_DefaultUserSettings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("defaultUserSettings", DefaultUserSettingsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void DefaultSettings::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "DefaultSettings::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("defaultApplicationSettings"))
	{
		const rapidjson::Value& DefaultApplicationSettingsValue = JsonDoc["defaultApplicationSettings"];

		if (DefaultApplicationSettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DefaultApplicationSettingsValue, m_DefaultApplicationSettings, LogSystem);
		}
	}

	if (JsonDoc.HasMember("defaultUserSettings"))
	{
		const rapidjson::Value& DefaultUserSettingsValue = JsonDoc["defaultUserSettings"];

		if (DefaultUserSettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DefaultUserSettingsValue, m_DefaultUserSettings, LogSystem);
		}
	}
}


const std::vector<std::shared_ptr<ApplicationSettingsDto>>& DefaultSettings::GetDefaultApplicationSettings() const
{
	return m_DefaultApplicationSettings.value();
}

bool DefaultSettings::HasDefaultApplicationSettings() const
{
	return m_DefaultApplicationSettings.has_value();
}
void DefaultSettings::SetDefaultApplicationSettings(const std::vector<std::shared_ptr<ApplicationSettingsDto>>& Value)
{
	m_DefaultApplicationSettings = Value;
}
const std::vector<std::shared_ptr<SettingsDto>>& DefaultSettings::GetDefaultUserSettings() const
{
	return m_DefaultUserSettings.value();
}

bool DefaultSettings::HasDefaultUserSettings() const
{
	return m_DefaultUserSettings.has_value();
}
void DefaultSettings::SetDefaultUserSettings(const std::vector<std::shared_ptr<SettingsDto>>& Value)
{
	m_DefaultUserSettings = Value;
}

ForgotPasswordRequest::ForgotPasswordRequest()
{
}
ForgotPasswordRequest::~ForgotPasswordRequest()
{
}

utility::string_t ForgotPasswordRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Tenant.has_value())
	{
		rapidjson::Value TenantValue(TypeToJsonValue(m_Tenant, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenant", TenantValue, JsonDoc.GetAllocator());
	}

	if (m_Email.has_value())
	{
		rapidjson::Value EmailValue(TypeToJsonValue(m_Email, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("email", EmailValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ForgotPasswordRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ForgotPasswordRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tenant"))
	{
		const rapidjson::Value& TenantValue = JsonDoc["tenant"];

		if (TenantValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantValue, m_Tenant, LogSystem);
		}
	}

	if (JsonDoc.HasMember("email"))
	{
		const rapidjson::Value& EmailValue = JsonDoc["email"];

		if (EmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailValue, m_Email, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member email is null!");
		}
	}
}


utility::string_t ForgotPasswordRequest::GetTenant() const
{
	return m_Tenant.value();
}

bool ForgotPasswordRequest::HasTenant() const
{
	return m_Tenant.has_value();
}
void ForgotPasswordRequest::SetTenant(const utility::string_t& Value)
{
	m_Tenant = Value;
}
utility::string_t ForgotPasswordRequest::GetEmail() const
{
	return m_Email.value();
}

bool ForgotPasswordRequest::HasEmail() const
{
	return m_Email.has_value();
}
void ForgotPasswordRequest::SetEmail(const utility::string_t& Value)
{
	m_Email = Value;
}

GroupDto::GroupDto()
{
}
GroupDto::~GroupDto()
{
}

utility::string_t GroupDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_GroupOwnerId.has_value())
	{
		rapidjson::Value GroupOwnerIdValue(TypeToJsonValue(m_GroupOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupOwnerId", GroupOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_GroupCode.has_value())
	{
		rapidjson::Value GroupCodeValue(TypeToJsonValue(m_GroupCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupCode", GroupCodeValue, JsonDoc.GetAllocator());
	}

	if (m_GroupType.has_value())
	{
		rapidjson::Value GroupTypeValue(TypeToJsonValue(m_GroupType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupType", GroupTypeValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_Description.has_value())
	{
		rapidjson::Value DescriptionValue(TypeToJsonValue(m_Description, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("description", DescriptionValue, JsonDoc.GetAllocator());
	}

	if (m_Users.has_value())
	{
		rapidjson::Value UsersValue(TypeToJsonValue(m_Users, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("users", UsersValue, JsonDoc.GetAllocator());
	}

	if (m_BannedUsers.has_value())
	{
		rapidjson::Value BannedUsersValue(TypeToJsonValue(m_BannedUsers, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("bannedUsers", BannedUsersValue, JsonDoc.GetAllocator());
	}

	if (m_Moderators.has_value())
	{
		rapidjson::Value ModeratorsValue(TypeToJsonValue(m_Moderators, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("moderators", ModeratorsValue, JsonDoc.GetAllocator());
	}

	if (m_Discoverable.has_value())
	{
		rapidjson::Value DiscoverableValue(TypeToJsonValue(m_Discoverable, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("discoverable", DiscoverableValue, JsonDoc.GetAllocator());
	}

	if (m_AutoModerator.has_value())
	{
		rapidjson::Value AutoModeratorValue(TypeToJsonValue(m_AutoModerator, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("autoModerator", AutoModeratorValue, JsonDoc.GetAllocator());
	}

	if (m_RequiresInvite.has_value())
	{
		rapidjson::Value RequiresInviteValue(TypeToJsonValue(m_RequiresInvite, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("requiresInvite", RequiresInviteValue, JsonDoc.GetAllocator());
	}

	if (m_Archived.has_value())
	{
		rapidjson::Value ArchivedValue(TypeToJsonValue(m_Archived, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("archived", ArchivedValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserOwner.has_value())
	{
		rapidjson::Value IsCurrentUserOwnerValue(TypeToJsonValue(m_IsCurrentUserOwner, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserOwner", IsCurrentUserOwnerValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserMember.has_value())
	{
		rapidjson::Value IsCurrentUserMemberValue(TypeToJsonValue(m_IsCurrentUserMember, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserMember", IsCurrentUserMemberValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserModerator.has_value())
	{
		rapidjson::Value IsCurrentUserModeratorValue(TypeToJsonValue(m_IsCurrentUserModerator, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserModerator", IsCurrentUserModeratorValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserBanned.has_value())
	{
		rapidjson::Value IsCurrentUserBannedValue(TypeToJsonValue(m_IsCurrentUserBanned, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserBanned", IsCurrentUserBannedValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void GroupDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "GroupDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdAt"))
	{
		const rapidjson::Value& CreatedAtValue = JsonDoc["createdAt"];

		if (CreatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAtValue, m_CreatedAt, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member createdAt is null!");
		}
	}

	if (JsonDoc.HasMember("groupOwnerId"))
	{
		const rapidjson::Value& GroupOwnerIdValue = JsonDoc["groupOwnerId"];

		if (GroupOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupOwnerIdValue, m_GroupOwnerId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member groupOwnerId is null!");
		}
	}

	if (JsonDoc.HasMember("groupCode"))
	{
		const rapidjson::Value& GroupCodeValue = JsonDoc["groupCode"];

		if (GroupCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupCodeValue, m_GroupCode, LogSystem);
		}
	}

	if (JsonDoc.HasMember("groupType"))
	{
		const rapidjson::Value& GroupTypeValue = JsonDoc["groupType"];

		if (GroupTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupTypeValue, m_GroupType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("name"))
	{
		const rapidjson::Value& NameValue = JsonDoc["name"];

		if (NameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NameValue, m_Name, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member name is null!");
		}
	}

	if (JsonDoc.HasMember("description"))
	{
		const rapidjson::Value& DescriptionValue = JsonDoc["description"];

		if (DescriptionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DescriptionValue, m_Description, LogSystem);
		}
	}

	if (JsonDoc.HasMember("users"))
	{
		const rapidjson::Value& UsersValue = JsonDoc["users"];

		if (UsersValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UsersValue, m_Users, LogSystem);
		}
	}

	if (JsonDoc.HasMember("bannedUsers"))
	{
		const rapidjson::Value& BannedUsersValue = JsonDoc["bannedUsers"];

		if (BannedUsersValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(BannedUsersValue, m_BannedUsers, LogSystem);
		}
	}

	if (JsonDoc.HasMember("moderators"))
	{
		const rapidjson::Value& ModeratorsValue = JsonDoc["moderators"];

		if (ModeratorsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ModeratorsValue, m_Moderators, LogSystem);
		}
	}

	if (JsonDoc.HasMember("discoverable"))
	{
		const rapidjson::Value& DiscoverableValue = JsonDoc["discoverable"];

		if (DiscoverableValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DiscoverableValue, m_Discoverable, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member discoverable is null!");
		}
	}

	if (JsonDoc.HasMember("autoModerator"))
	{
		const rapidjson::Value& AutoModeratorValue = JsonDoc["autoModerator"];

		if (AutoModeratorValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AutoModeratorValue, m_AutoModerator, LogSystem);
		}
	}

	if (JsonDoc.HasMember("requiresInvite"))
	{
		const rapidjson::Value& RequiresInviteValue = JsonDoc["requiresInvite"];

		if (RequiresInviteValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RequiresInviteValue, m_RequiresInvite, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member requiresInvite is null!");
		}
	}

	if (JsonDoc.HasMember("archived"))
	{
		const rapidjson::Value& ArchivedValue = JsonDoc["archived"];

		if (ArchivedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ArchivedValue, m_Archived, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tags"))
	{
		const rapidjson::Value& TagsValue = JsonDoc["tags"];

		if (TagsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TagsValue, m_Tags, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserOwner"))
	{
		const rapidjson::Value& IsCurrentUserOwnerValue = JsonDoc["isCurrentUserOwner"];

		if (IsCurrentUserOwnerValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserOwnerValue, m_IsCurrentUserOwner, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserMember"))
	{
		const rapidjson::Value& IsCurrentUserMemberValue = JsonDoc["isCurrentUserMember"];

		if (IsCurrentUserMemberValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserMemberValue, m_IsCurrentUserMember, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserModerator"))
	{
		const rapidjson::Value& IsCurrentUserModeratorValue = JsonDoc["isCurrentUserModerator"];

		if (IsCurrentUserModeratorValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserModeratorValue, m_IsCurrentUserModerator, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserBanned"))
	{
		const rapidjson::Value& IsCurrentUserBannedValue = JsonDoc["isCurrentUserBanned"];

		if (IsCurrentUserBannedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserBannedValue, m_IsCurrentUserBanned, LogSystem);
		}
	}
}


utility::string_t GroupDto::GetId() const
{
	return m_Id.value();
}

bool GroupDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t GroupDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool GroupDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t GroupDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool GroupDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t GroupDto::GetGroupOwnerId() const
{
	return m_GroupOwnerId.value();
}

bool GroupDto::HasGroupOwnerId() const
{
	return m_GroupOwnerId.has_value();
}
void GroupDto::SetGroupOwnerId(const utility::string_t& Value)
{
	m_GroupOwnerId = Value;
}
utility::string_t GroupDto::GetGroupCode() const
{
	return m_GroupCode.value();
}

bool GroupDto::HasGroupCode() const
{
	return m_GroupCode.has_value();
}
utility::string_t GroupDto::GetGroupType() const
{
	return m_GroupType.value();
}

bool GroupDto::HasGroupType() const
{
	return m_GroupType.has_value();
}
void GroupDto::SetGroupType(const utility::string_t& Value)
{
	m_GroupType = Value;
}
utility::string_t GroupDto::GetName() const
{
	return m_Name.value();
}

bool GroupDto::HasName() const
{
	return m_Name.has_value();
}
void GroupDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
utility::string_t GroupDto::GetDescription() const
{
	return m_Description.value();
}

bool GroupDto::HasDescription() const
{
	return m_Description.has_value();
}
void GroupDto::SetDescription(const utility::string_t& Value)
{
	m_Description = Value;
}
const std::vector<utility::string_t>& GroupDto::GetUsers() const
{
	return m_Users.value();
}

bool GroupDto::HasUsers() const
{
	return m_Users.has_value();
}
void GroupDto::SetUsers(const std::vector<utility::string_t>& Value)
{
	m_Users = Value;
}
const std::vector<utility::string_t>& GroupDto::GetBannedUsers() const
{
	return m_BannedUsers.value();
}

bool GroupDto::HasBannedUsers() const
{
	return m_BannedUsers.has_value();
}
void GroupDto::SetBannedUsers(const std::vector<utility::string_t>& Value)
{
	m_BannedUsers = Value;
}
const std::vector<utility::string_t>& GroupDto::GetModerators() const
{
	return m_Moderators.value();
}

bool GroupDto::HasModerators() const
{
	return m_Moderators.has_value();
}
void GroupDto::SetModerators(const std::vector<utility::string_t>& Value)
{
	m_Moderators = Value;
}
bool GroupDto::GetDiscoverable() const
{
	return m_Discoverable.value();
}

bool GroupDto::HasDiscoverable() const
{
	return m_Discoverable.has_value();
}
void GroupDto::SetDiscoverable(const bool& Value)
{
	m_Discoverable = Value;
}
bool GroupDto::GetAutoModerator() const
{
	return m_AutoModerator.value();
}

bool GroupDto::HasAutoModerator() const
{
	return m_AutoModerator.has_value();
}
void GroupDto::SetAutoModerator(const bool& Value)
{
	m_AutoModerator = Value;
}
bool GroupDto::GetRequiresInvite() const
{
	return m_RequiresInvite.value();
}

bool GroupDto::HasRequiresInvite() const
{
	return m_RequiresInvite.has_value();
}
void GroupDto::SetRequiresInvite(const bool& Value)
{
	m_RequiresInvite = Value;
}
bool GroupDto::GetArchived() const
{
	return m_Archived.value();
}

bool GroupDto::HasArchived() const
{
	return m_Archived.has_value();
}
void GroupDto::SetArchived(const bool& Value)
{
	m_Archived = Value;
}
const std::vector<utility::string_t>& GroupDto::GetTags() const
{
	return m_Tags.value();
}

bool GroupDto::HasTags() const
{
	return m_Tags.has_value();
}
void GroupDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
bool GroupDto::GetIsCurrentUserOwner() const
{
	return m_IsCurrentUserOwner.value();
}

bool GroupDto::HasIsCurrentUserOwner() const
{
	return m_IsCurrentUserOwner.has_value();
}
bool GroupDto::GetIsCurrentUserMember() const
{
	return m_IsCurrentUserMember.value();
}

bool GroupDto::HasIsCurrentUserMember() const
{
	return m_IsCurrentUserMember.has_value();
}
bool GroupDto::GetIsCurrentUserModerator() const
{
	return m_IsCurrentUserModerator.value();
}

bool GroupDto::HasIsCurrentUserModerator() const
{
	return m_IsCurrentUserModerator.has_value();
}
bool GroupDto::GetIsCurrentUserBanned() const
{
	return m_IsCurrentUserBanned.value();
}

bool GroupDto::HasIsCurrentUserBanned() const
{
	return m_IsCurrentUserBanned.has_value();
}

GroupInviteDto::GroupInviteDto()
{
}
GroupInviteDto::~GroupInviteDto()
{
}

utility::string_t GroupInviteDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_Email.has_value())
	{
		rapidjson::Value EmailValue(TypeToJsonValue(m_Email, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("email", EmailValue, JsonDoc.GetAllocator());
	}

	if (m_GroupId.has_value())
	{
		rapidjson::Value GroupIdValue(TypeToJsonValue(m_GroupId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupId", GroupIdValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_AsModerator.has_value())
	{
		rapidjson::Value AsModeratorValue(TypeToJsonValue(m_AsModerator, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("asModerator", AsModeratorValue, JsonDoc.GetAllocator());
	}

	if (m_ExpiresAt.has_value())
	{
		rapidjson::Value ExpiresAtValue(TypeToJsonValue(m_ExpiresAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("expiresAt", ExpiresAtValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedBy.has_value())
	{
		rapidjson::Value UpdatedByValue(TypeToJsonValue(m_UpdatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedBy", UpdatedByValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedAt.has_value())
	{
		rapidjson::Value UpdatedAtValue(TypeToJsonValue(m_UpdatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedAt", UpdatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_SendSpaceLink.has_value())
	{
		rapidjson::Value SendSpaceLinkValue(TypeToJsonValue(m_SendSpaceLink, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("sendSpaceLink", SendSpaceLinkValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void GroupInviteDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "GroupInviteDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("email"))
	{
		const rapidjson::Value& EmailValue = JsonDoc["email"];

		if (EmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailValue, m_Email, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member email is null!");
		}
	}

	if (JsonDoc.HasMember("groupId"))
	{
		const rapidjson::Value& GroupIdValue = JsonDoc["groupId"];

		if (GroupIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupIdValue, m_GroupId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("name"))
	{
		const rapidjson::Value& NameValue = JsonDoc["name"];

		if (NameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NameValue, m_Name, LogSystem);
		}
	}

	if (JsonDoc.HasMember("asModerator"))
	{
		const rapidjson::Value& AsModeratorValue = JsonDoc["asModerator"];

		if (AsModeratorValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AsModeratorValue, m_AsModerator, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member asModerator is null!");
		}
	}

	if (JsonDoc.HasMember("expiresAt"))
	{
		const rapidjson::Value& ExpiresAtValue = JsonDoc["expiresAt"];

		if (ExpiresAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExpiresAtValue, m_ExpiresAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdAt"))
	{
		const rapidjson::Value& CreatedAtValue = JsonDoc["createdAt"];

		if (CreatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAtValue, m_CreatedAt, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member createdAt is null!");
		}
	}

	if (JsonDoc.HasMember("updatedBy"))
	{
		const rapidjson::Value& UpdatedByValue = JsonDoc["updatedBy"];

		if (UpdatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedByValue, m_UpdatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("updatedAt"))
	{
		const rapidjson::Value& UpdatedAtValue = JsonDoc["updatedAt"];

		if (UpdatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedAtValue, m_UpdatedAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("sendSpaceLink"))
	{
		const rapidjson::Value& SendSpaceLinkValue = JsonDoc["sendSpaceLink"];

		if (SendSpaceLinkValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SendSpaceLinkValue, m_SendSpaceLink, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member sendSpaceLink is null!");
		}
	}
}


utility::string_t GroupInviteDto::GetId() const
{
	return m_Id.value();
}

bool GroupInviteDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t GroupInviteDto::GetUserId() const
{
	return m_UserId.value();
}

bool GroupInviteDto::HasUserId() const
{
	return m_UserId.has_value();
}
utility::string_t GroupInviteDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool GroupInviteDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t GroupInviteDto::GetEmail() const
{
	return m_Email.value();
}

bool GroupInviteDto::HasEmail() const
{
	return m_Email.has_value();
}
void GroupInviteDto::SetEmail(const utility::string_t& Value)
{
	m_Email = Value;
}
utility::string_t GroupInviteDto::GetGroupId() const
{
	return m_GroupId.value();
}

bool GroupInviteDto::HasGroupId() const
{
	return m_GroupId.has_value();
}
utility::string_t GroupInviteDto::GetName() const
{
	return m_Name.value();
}

bool GroupInviteDto::HasName() const
{
	return m_Name.has_value();
}
bool GroupInviteDto::GetAsModerator() const
{
	return m_AsModerator.value();
}

bool GroupInviteDto::HasAsModerator() const
{
	return m_AsModerator.has_value();
}
void GroupInviteDto::SetAsModerator(const bool& Value)
{
	m_AsModerator = Value;
}
utility::string_t GroupInviteDto::GetExpiresAt() const
{
	return m_ExpiresAt.value();
}

bool GroupInviteDto::HasExpiresAt() const
{
	return m_ExpiresAt.has_value();
}
utility::string_t GroupInviteDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool GroupInviteDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t GroupInviteDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool GroupInviteDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
utility::string_t GroupInviteDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool GroupInviteDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
bool GroupInviteDto::GetSendSpaceLink() const
{
	return m_SendSpaceLink.value();
}

bool GroupInviteDto::HasSendSpaceLink() const
{
	return m_SendSpaceLink.has_value();
}
void GroupInviteDto::SetSendSpaceLink(const bool& Value)
{
	m_SendSpaceLink = Value;
}

GroupLiteDto::GroupLiteDto()
{
}
GroupLiteDto::~GroupLiteDto()
{
}

utility::string_t GroupLiteDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_Description.has_value())
	{
		rapidjson::Value DescriptionValue(TypeToJsonValue(m_Description, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("description", DescriptionValue, JsonDoc.GetAllocator());
	}

	if (m_GroupType.has_value())
	{
		rapidjson::Value GroupTypeValue(TypeToJsonValue(m_GroupType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupType", GroupTypeValue, JsonDoc.GetAllocator());
	}

	if (m_GroupOwnerId.has_value())
	{
		rapidjson::Value GroupOwnerIdValue(TypeToJsonValue(m_GroupOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupOwnerId", GroupOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_Discoverable.has_value())
	{
		rapidjson::Value DiscoverableValue(TypeToJsonValue(m_Discoverable, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("discoverable", DiscoverableValue, JsonDoc.GetAllocator());
	}

	if (m_AutoModerator.has_value())
	{
		rapidjson::Value AutoModeratorValue(TypeToJsonValue(m_AutoModerator, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("autoModerator", AutoModeratorValue, JsonDoc.GetAllocator());
	}

	if (m_RequiresInvite.has_value())
	{
		rapidjson::Value RequiresInviteValue(TypeToJsonValue(m_RequiresInvite, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("requiresInvite", RequiresInviteValue, JsonDoc.GetAllocator());
	}

	if (m_Archived.has_value())
	{
		rapidjson::Value ArchivedValue(TypeToJsonValue(m_Archived, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("archived", ArchivedValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserOwner.has_value())
	{
		rapidjson::Value IsCurrentUserOwnerValue(TypeToJsonValue(m_IsCurrentUserOwner, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserOwner", IsCurrentUserOwnerValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserMember.has_value())
	{
		rapidjson::Value IsCurrentUserMemberValue(TypeToJsonValue(m_IsCurrentUserMember, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserMember", IsCurrentUserMemberValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserModerator.has_value())
	{
		rapidjson::Value IsCurrentUserModeratorValue(TypeToJsonValue(m_IsCurrentUserModerator, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserModerator", IsCurrentUserModeratorValue, JsonDoc.GetAllocator());
	}

	if (m_IsCurrentUserBanned.has_value())
	{
		rapidjson::Value IsCurrentUserBannedValue(TypeToJsonValue(m_IsCurrentUserBanned, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isCurrentUserBanned", IsCurrentUserBannedValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void GroupLiteDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "GroupLiteDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("name"))
	{
		const rapidjson::Value& NameValue = JsonDoc["name"];

		if (NameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NameValue, m_Name, LogSystem);
		}
	}

	if (JsonDoc.HasMember("description"))
	{
		const rapidjson::Value& DescriptionValue = JsonDoc["description"];

		if (DescriptionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DescriptionValue, m_Description, LogSystem);
		}
	}

	if (JsonDoc.HasMember("groupType"))
	{
		const rapidjson::Value& GroupTypeValue = JsonDoc["groupType"];

		if (GroupTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupTypeValue, m_GroupType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("groupOwnerId"))
	{
		const rapidjson::Value& GroupOwnerIdValue = JsonDoc["groupOwnerId"];

		if (GroupOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupOwnerIdValue, m_GroupOwnerId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdAt"))
	{
		const rapidjson::Value& CreatedAtValue = JsonDoc["createdAt"];

		if (CreatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAtValue, m_CreatedAt, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member createdAt is null!");
		}
	}

	if (JsonDoc.HasMember("discoverable"))
	{
		const rapidjson::Value& DiscoverableValue = JsonDoc["discoverable"];

		if (DiscoverableValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DiscoverableValue, m_Discoverable, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member discoverable is null!");
		}
	}

	if (JsonDoc.HasMember("autoModerator"))
	{
		const rapidjson::Value& AutoModeratorValue = JsonDoc["autoModerator"];

		if (AutoModeratorValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AutoModeratorValue, m_AutoModerator, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member autoModerator is null!");
		}
	}

	if (JsonDoc.HasMember("requiresInvite"))
	{
		const rapidjson::Value& RequiresInviteValue = JsonDoc["requiresInvite"];

		if (RequiresInviteValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RequiresInviteValue, m_RequiresInvite, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member requiresInvite is null!");
		}
	}

	if (JsonDoc.HasMember("archived"))
	{
		const rapidjson::Value& ArchivedValue = JsonDoc["archived"];

		if (ArchivedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ArchivedValue, m_Archived, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tags"))
	{
		const rapidjson::Value& TagsValue = JsonDoc["tags"];

		if (TagsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TagsValue, m_Tags, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserOwner"))
	{
		const rapidjson::Value& IsCurrentUserOwnerValue = JsonDoc["isCurrentUserOwner"];

		if (IsCurrentUserOwnerValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserOwnerValue, m_IsCurrentUserOwner, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserMember"))
	{
		const rapidjson::Value& IsCurrentUserMemberValue = JsonDoc["isCurrentUserMember"];

		if (IsCurrentUserMemberValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserMemberValue, m_IsCurrentUserMember, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserModerator"))
	{
		const rapidjson::Value& IsCurrentUserModeratorValue = JsonDoc["isCurrentUserModerator"];

		if (IsCurrentUserModeratorValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserModeratorValue, m_IsCurrentUserModerator, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isCurrentUserBanned"))
	{
		const rapidjson::Value& IsCurrentUserBannedValue = JsonDoc["isCurrentUserBanned"];

		if (IsCurrentUserBannedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsCurrentUserBannedValue, m_IsCurrentUserBanned, LogSystem);
		}
	}
}


utility::string_t GroupLiteDto::GetId() const
{
	return m_Id.value();
}

bool GroupLiteDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t GroupLiteDto::GetName() const
{
	return m_Name.value();
}

bool GroupLiteDto::HasName() const
{
	return m_Name.has_value();
}
void GroupLiteDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
utility::string_t GroupLiteDto::GetDescription() const
{
	return m_Description.value();
}

bool GroupLiteDto::HasDescription() const
{
	return m_Description.has_value();
}
void GroupLiteDto::SetDescription(const utility::string_t& Value)
{
	m_Description = Value;
}
utility::string_t GroupLiteDto::GetGroupType() const
{
	return m_GroupType.value();
}

bool GroupLiteDto::HasGroupType() const
{
	return m_GroupType.has_value();
}
utility::string_t GroupLiteDto::GetGroupOwnerId() const
{
	return m_GroupOwnerId.value();
}

bool GroupLiteDto::HasGroupOwnerId() const
{
	return m_GroupOwnerId.has_value();
}
utility::string_t GroupLiteDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool GroupLiteDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
bool GroupLiteDto::GetDiscoverable() const
{
	return m_Discoverable.value();
}

bool GroupLiteDto::HasDiscoverable() const
{
	return m_Discoverable.has_value();
}
void GroupLiteDto::SetDiscoverable(const bool& Value)
{
	m_Discoverable = Value;
}
bool GroupLiteDto::GetAutoModerator() const
{
	return m_AutoModerator.value();
}

bool GroupLiteDto::HasAutoModerator() const
{
	return m_AutoModerator.has_value();
}
void GroupLiteDto::SetAutoModerator(const bool& Value)
{
	m_AutoModerator = Value;
}
bool GroupLiteDto::GetRequiresInvite() const
{
	return m_RequiresInvite.value();
}

bool GroupLiteDto::HasRequiresInvite() const
{
	return m_RequiresInvite.has_value();
}
void GroupLiteDto::SetRequiresInvite(const bool& Value)
{
	m_RequiresInvite = Value;
}
bool GroupLiteDto::GetArchived() const
{
	return m_Archived.value();
}

bool GroupLiteDto::HasArchived() const
{
	return m_Archived.has_value();
}
void GroupLiteDto::SetArchived(const bool& Value)
{
	m_Archived = Value;
}
const std::vector<utility::string_t>& GroupLiteDto::GetTags() const
{
	return m_Tags.value();
}

bool GroupLiteDto::HasTags() const
{
	return m_Tags.has_value();
}
void GroupLiteDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
bool GroupLiteDto::GetIsCurrentUserOwner() const
{
	return m_IsCurrentUserOwner.value();
}

bool GroupLiteDto::HasIsCurrentUserOwner() const
{
	return m_IsCurrentUserOwner.has_value();
}
bool GroupLiteDto::GetIsCurrentUserMember() const
{
	return m_IsCurrentUserMember.value();
}

bool GroupLiteDto::HasIsCurrentUserMember() const
{
	return m_IsCurrentUserMember.has_value();
}
bool GroupLiteDto::GetIsCurrentUserModerator() const
{
	return m_IsCurrentUserModerator.value();
}

bool GroupLiteDto::HasIsCurrentUserModerator() const
{
	return m_IsCurrentUserModerator.has_value();
}
bool GroupLiteDto::GetIsCurrentUserBanned() const
{
	return m_IsCurrentUserBanned.value();
}

bool GroupLiteDto::HasIsCurrentUserBanned() const
{
	return m_IsCurrentUserBanned.has_value();
}

GroupLiteDtoDataPage::GroupLiteDtoDataPage()
{
}
GroupLiteDtoDataPage::~GroupLiteDtoDataPage()
{
}

utility::string_t GroupLiteDtoDataPage::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Items.has_value())
	{
		rapidjson::Value ItemsValue(TypeToJsonValue(m_Items, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("items", ItemsValue, JsonDoc.GetAllocator());
	}

	if (m_Skip.has_value())
	{
		rapidjson::Value SkipValue(TypeToJsonValue(m_Skip, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("skip", SkipValue, JsonDoc.GetAllocator());
	}

	if (m_Limit.has_value())
	{
		rapidjson::Value LimitValue(TypeToJsonValue(m_Limit, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("limit", LimitValue, JsonDoc.GetAllocator());
	}

	if (m_ItemCount.has_value())
	{
		rapidjson::Value ItemCountValue(TypeToJsonValue(m_ItemCount, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("itemCount", ItemCountValue, JsonDoc.GetAllocator());
	}

	if (m_ItemTotalCount.has_value())
	{
		rapidjson::Value ItemTotalCountValue(TypeToJsonValue(m_ItemTotalCount, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("itemTotalCount", ItemTotalCountValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void GroupLiteDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "GroupLiteDtoDataPage::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("items"))
	{
		const rapidjson::Value& ItemsValue = JsonDoc["items"];

		if (ItemsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ItemsValue, m_Items, LogSystem);
		}
	}

	if (JsonDoc.HasMember("skip"))
	{
		const rapidjson::Value& SkipValue = JsonDoc["skip"];

		if (SkipValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SkipValue, m_Skip, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member skip is null!");
		}
	}

	if (JsonDoc.HasMember("limit"))
	{
		const rapidjson::Value& LimitValue = JsonDoc["limit"];

		if (LimitValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LimitValue, m_Limit, LogSystem);
		}
	}

	if (JsonDoc.HasMember("itemCount"))
	{
		const rapidjson::Value& ItemCountValue = JsonDoc["itemCount"];

		if (ItemCountValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ItemCountValue, m_ItemCount, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member itemCount is null!");
		}
	}

	if (JsonDoc.HasMember("itemTotalCount"))
	{
		const rapidjson::Value& ItemTotalCountValue = JsonDoc["itemTotalCount"];

		if (ItemTotalCountValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ItemTotalCountValue, m_ItemTotalCount, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member itemTotalCount is null!");
		}
	}
}


const std::vector<std::shared_ptr<GroupLiteDto>>& GroupLiteDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool GroupLiteDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void GroupLiteDtoDataPage::SetItems(const std::vector<std::shared_ptr<GroupLiteDto>>& Value)
{
	m_Items = Value;
}
int32_t GroupLiteDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool GroupLiteDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void GroupLiteDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t GroupLiteDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool GroupLiteDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void GroupLiteDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t GroupLiteDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool GroupLiteDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void GroupLiteDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t GroupLiteDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool GroupLiteDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void GroupLiteDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

InitialSettingsDto::InitialSettingsDto()
{
}
InitialSettingsDto::~InitialSettingsDto()
{
}

utility::string_t InitialSettingsDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Context.has_value())
	{
		rapidjson::Value ContextValue(TypeToJsonValue(m_Context, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("context", ContextValue, JsonDoc.GetAllocator());
	}

	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_Settings.has_value())
	{
		rapidjson::Value SettingsValue(TypeToJsonValue(m_Settings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("settings", SettingsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void InitialSettingsDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "InitialSettingsDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("context"))
	{
		const rapidjson::Value& ContextValue = JsonDoc["context"];

		if (ContextValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ContextValue, m_Context, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member context is null!");
		}
	}

	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("settings"))
	{
		const rapidjson::Value& SettingsValue = JsonDoc["settings"];

		if (SettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SettingsValue, m_Settings, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member settings is null!");
		}
	}
}


utility::string_t InitialSettingsDto::GetContext() const
{
	return m_Context.value();
}

bool InitialSettingsDto::HasContext() const
{
	return m_Context.has_value();
}
void InitialSettingsDto::SetContext(const utility::string_t& Value)
{
	m_Context = Value;
}
utility::string_t InitialSettingsDto::GetUserId() const
{
	return m_UserId.value();
}

bool InitialSettingsDto::HasUserId() const
{
	return m_UserId.has_value();
}
const std::map<utility::string_t, utility::string_t>& InitialSettingsDto::GetSettings() const
{
	return m_Settings.value();
}

bool InitialSettingsDto::HasSettings() const
{
	return m_Settings.has_value();
}
void InitialSettingsDto::SetSettings(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Settings = Value;
}

LoginGuestRequest::LoginGuestRequest()
{
}
LoginGuestRequest::~LoginGuestRequest()
{
}

utility::string_t LoginGuestRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Tenant.has_value())
	{
		rapidjson::Value TenantValue(TypeToJsonValue(m_Tenant, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenant", TenantValue, JsonDoc.GetAllocator());
	}

	if (m_DeviceId.has_value())
	{
		rapidjson::Value DeviceIdValue(TypeToJsonValue(m_DeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("deviceId", DeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_VerifiedAgeEighteen.has_value())
	{
		rapidjson::Value VerifiedAgeEighteenValue(TypeToJsonValue(m_VerifiedAgeEighteen, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("verifiedAgeEighteen", VerifiedAgeEighteenValue, JsonDoc.GetAllocator());
	}

	if (m_TokenOptions.has_value())
	{
		rapidjson::Value TokenOptionsValue(TypeToJsonValue(m_TokenOptions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tokenOptions", TokenOptionsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void LoginGuestRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "LoginGuestRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tenant"))
	{
		const rapidjson::Value& TenantValue = JsonDoc["tenant"];

		if (TenantValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantValue, m_Tenant, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member tenant is null!");
		}
	}

	if (JsonDoc.HasMember("deviceId"))
	{
		const rapidjson::Value& DeviceIdValue = JsonDoc["deviceId"];

		if (DeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DeviceIdValue, m_DeviceId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member deviceId is null!");
		}
	}

	if (JsonDoc.HasMember("verifiedAgeEighteen"))
	{
		const rapidjson::Value& VerifiedAgeEighteenValue = JsonDoc["verifiedAgeEighteen"];

		if (VerifiedAgeEighteenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VerifiedAgeEighteenValue, m_VerifiedAgeEighteen, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tokenOptions"))
	{
		const rapidjson::Value& TokenOptionsValue = JsonDoc["tokenOptions"];

		if (TokenOptionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TokenOptionsValue, m_TokenOptions, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member tokenOptions is null!");
		}
	}
}


utility::string_t LoginGuestRequest::GetTenant() const
{
	return m_Tenant.value();
}

bool LoginGuestRequest::HasTenant() const
{
	return m_Tenant.has_value();
}
void LoginGuestRequest::SetTenant(const utility::string_t& Value)
{
	m_Tenant = Value;
}
utility::string_t LoginGuestRequest::GetDeviceId() const
{
	return m_DeviceId.value();
}

bool LoginGuestRequest::HasDeviceId() const
{
	return m_DeviceId.has_value();
}
void LoginGuestRequest::SetDeviceId(const utility::string_t& Value)
{
	m_DeviceId = Value;
}
bool LoginGuestRequest::GetVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.value();
}

bool LoginGuestRequest::HasVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.has_value();
}
void LoginGuestRequest::SetVerifiedAgeEighteen(const bool& Value)
{
	m_VerifiedAgeEighteen = Value;
}
std::shared_ptr<TokenOptions> LoginGuestRequest::GetTokenOptions() const
{
	return m_TokenOptions.value();
}

bool LoginGuestRequest::HasTokenOptions() const
{
	return m_TokenOptions.has_value();
}
void LoginGuestRequest::SetTokenOptions(const std::shared_ptr<TokenOptions>& Value)
{
	m_TokenOptions = Value;
}

LoginRequest::LoginRequest()
{
}
LoginRequest::~LoginRequest()
{
}

utility::string_t LoginRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Tenant.has_value())
	{
		rapidjson::Value TenantValue(TypeToJsonValue(m_Tenant, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenant", TenantValue, JsonDoc.GetAllocator());
	}

	if (m_Email.has_value())
	{
		rapidjson::Value EmailValue(TypeToJsonValue(m_Email, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("email", EmailValue, JsonDoc.GetAllocator());
	}

	if (m_UserName.has_value())
	{
		rapidjson::Value UserNameValue(TypeToJsonValue(m_UserName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userName", UserNameValue, JsonDoc.GetAllocator());
	}

	if (m_Password.has_value())
	{
		rapidjson::Value PasswordValue(TypeToJsonValue(m_Password, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("password", PasswordValue, JsonDoc.GetAllocator());
	}

	if (m_DeviceId.has_value())
	{
		rapidjson::Value DeviceIdValue(TypeToJsonValue(m_DeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("deviceId", DeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_VerifiedAgeEighteen.has_value())
	{
		rapidjson::Value VerifiedAgeEighteenValue(TypeToJsonValue(m_VerifiedAgeEighteen, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("verifiedAgeEighteen", VerifiedAgeEighteenValue, JsonDoc.GetAllocator());
	}

	if (m_TokenOptions.has_value())
	{
		rapidjson::Value TokenOptionsValue(TypeToJsonValue(m_TokenOptions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tokenOptions", TokenOptionsValue, JsonDoc.GetAllocator());
	}

	if (m_RedirectUri.has_value())
	{
		rapidjson::Value RedirectUriValue(TypeToJsonValue(m_RedirectUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("redirectUri", RedirectUriValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void LoginRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "LoginRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tenant"))
	{
		const rapidjson::Value& TenantValue = JsonDoc["tenant"];

		if (TenantValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantValue, m_Tenant, LogSystem);
		}
	}

	if (JsonDoc.HasMember("email"))
	{
		const rapidjson::Value& EmailValue = JsonDoc["email"];

		if (EmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailValue, m_Email, LogSystem);
		}
	}

	if (JsonDoc.HasMember("userName"))
	{
		const rapidjson::Value& UserNameValue = JsonDoc["userName"];

		if (UserNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserNameValue, m_UserName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("password"))
	{
		const rapidjson::Value& PasswordValue = JsonDoc["password"];

		if (PasswordValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PasswordValue, m_Password, LogSystem);
		}
	}

	if (JsonDoc.HasMember("deviceId"))
	{
		const rapidjson::Value& DeviceIdValue = JsonDoc["deviceId"];

		if (DeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DeviceIdValue, m_DeviceId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member deviceId is null!");
		}
	}

	if (JsonDoc.HasMember("verifiedAgeEighteen"))
	{
		const rapidjson::Value& VerifiedAgeEighteenValue = JsonDoc["verifiedAgeEighteen"];

		if (VerifiedAgeEighteenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VerifiedAgeEighteenValue, m_VerifiedAgeEighteen, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tokenOptions"))
	{
		const rapidjson::Value& TokenOptionsValue = JsonDoc["tokenOptions"];

		if (TokenOptionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TokenOptionsValue, m_TokenOptions, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member tokenOptions is null!");
		}
	}

	if (JsonDoc.HasMember("redirectUri"))
	{
		const rapidjson::Value& RedirectUriValue = JsonDoc["redirectUri"];

		if (RedirectUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RedirectUriValue, m_RedirectUri, LogSystem);
		}
	}
}


utility::string_t LoginRequest::GetTenant() const
{
	return m_Tenant.value();
}

bool LoginRequest::HasTenant() const
{
	return m_Tenant.has_value();
}
void LoginRequest::SetTenant(const utility::string_t& Value)
{
	m_Tenant = Value;
}
utility::string_t LoginRequest::GetEmail() const
{
	return m_Email.value();
}

bool LoginRequest::HasEmail() const
{
	return m_Email.has_value();
}
void LoginRequest::SetEmail(const utility::string_t& Value)
{
	m_Email = Value;
}
utility::string_t LoginRequest::GetUserName() const
{
	return m_UserName.value();
}

bool LoginRequest::HasUserName() const
{
	return m_UserName.has_value();
}
void LoginRequest::SetUserName(const utility::string_t& Value)
{
	m_UserName = Value;
}
utility::string_t LoginRequest::GetPassword() const
{
	return m_Password.value();
}

bool LoginRequest::HasPassword() const
{
	return m_Password.has_value();
}
void LoginRequest::SetPassword(const utility::string_t& Value)
{
	m_Password = Value;
}
utility::string_t LoginRequest::GetDeviceId() const
{
	return m_DeviceId.value();
}

bool LoginRequest::HasDeviceId() const
{
	return m_DeviceId.has_value();
}
void LoginRequest::SetDeviceId(const utility::string_t& Value)
{
	m_DeviceId = Value;
}
bool LoginRequest::GetVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.value();
}

bool LoginRequest::HasVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.has_value();
}
void LoginRequest::SetVerifiedAgeEighteen(const bool& Value)
{
	m_VerifiedAgeEighteen = Value;
}
std::shared_ptr<TokenOptions> LoginRequest::GetTokenOptions() const
{
	return m_TokenOptions.value();
}

bool LoginRequest::HasTokenOptions() const
{
	return m_TokenOptions.has_value();
}
void LoginRequest::SetTokenOptions(const std::shared_ptr<TokenOptions>& Value)
{
	m_TokenOptions = Value;
}
utility::string_t LoginRequest::GetRedirectUri() const
{
	return m_RedirectUri.value();
}

bool LoginRequest::HasRedirectUri() const
{
	return m_RedirectUri.has_value();
}
void LoginRequest::SetRedirectUri(const utility::string_t& Value)
{
	m_RedirectUri = Value;
}

LoginSocialRequest::LoginSocialRequest()
{
}
LoginSocialRequest::~LoginSocialRequest()
{
}

utility::string_t LoginSocialRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Tenant.has_value())
	{
		rapidjson::Value TenantValue(TypeToJsonValue(m_Tenant, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenant", TenantValue, JsonDoc.GetAllocator());
	}

	if (m_Provider.has_value())
	{
		rapidjson::Value ProviderValue(TypeToJsonValue(m_Provider, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("provider", ProviderValue, JsonDoc.GetAllocator());
	}

	if (m_Client.has_value())
	{
		rapidjson::Value ClientValue(TypeToJsonValue(m_Client, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("client", ClientValue, JsonDoc.GetAllocator());
	}

	if (m_Token.has_value())
	{
		rapidjson::Value TokenValue(TypeToJsonValue(m_Token, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("token", TokenValue, JsonDoc.GetAllocator());
	}

	if (m_DeviceId.has_value())
	{
		rapidjson::Value DeviceIdValue(TypeToJsonValue(m_DeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("deviceId", DeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_OAuthRedirectUri.has_value())
	{
		rapidjson::Value OAuthRedirectUriValue(TypeToJsonValue(m_OAuthRedirectUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("oAuthRedirectUri", OAuthRedirectUriValue, JsonDoc.GetAllocator());
	}

	if (m_VerifiedAgeEighteen.has_value())
	{
		rapidjson::Value VerifiedAgeEighteenValue(TypeToJsonValue(m_VerifiedAgeEighteen, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("verifiedAgeEighteen", VerifiedAgeEighteenValue, JsonDoc.GetAllocator());
	}

	if (m_OptionalProviderUserId.has_value())
	{
		rapidjson::Value OptionalProviderUserIdValue(TypeToJsonValue(m_OptionalProviderUserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("optionalProviderUserId", OptionalProviderUserIdValue, JsonDoc.GetAllocator());
	}

	if (m_TokenOptions.has_value())
	{
		rapidjson::Value TokenOptionsValue(TypeToJsonValue(m_TokenOptions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tokenOptions", TokenOptionsValue, JsonDoc.GetAllocator());
	}

	if (m_RedirectUri.has_value())
	{
		rapidjson::Value RedirectUriValue(TypeToJsonValue(m_RedirectUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("redirectUri", RedirectUriValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void LoginSocialRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "LoginSocialRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tenant"))
	{
		const rapidjson::Value& TenantValue = JsonDoc["tenant"];

		if (TenantValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantValue, m_Tenant, LogSystem);
		}
	}

	if (JsonDoc.HasMember("provider"))
	{
		const rapidjson::Value& ProviderValue = JsonDoc["provider"];

		if (ProviderValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ProviderValue, m_Provider, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member provider is null!");
		}
	}

	if (JsonDoc.HasMember("client"))
	{
		const rapidjson::Value& ClientValue = JsonDoc["client"];

		if (ClientValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ClientValue, m_Client, LogSystem);
		}
	}

	if (JsonDoc.HasMember("token"))
	{
		const rapidjson::Value& TokenValue = JsonDoc["token"];

		if (TokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TokenValue, m_Token, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member token is null!");
		}
	}

	if (JsonDoc.HasMember("deviceId"))
	{
		const rapidjson::Value& DeviceIdValue = JsonDoc["deviceId"];

		if (DeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DeviceIdValue, m_DeviceId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member deviceId is null!");
		}
	}

	if (JsonDoc.HasMember("oAuthRedirectUri"))
	{
		const rapidjson::Value& OAuthRedirectUriValue = JsonDoc["oAuthRedirectUri"];

		if (OAuthRedirectUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OAuthRedirectUriValue, m_OAuthRedirectUri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("verifiedAgeEighteen"))
	{
		const rapidjson::Value& VerifiedAgeEighteenValue = JsonDoc["verifiedAgeEighteen"];

		if (VerifiedAgeEighteenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VerifiedAgeEighteenValue, m_VerifiedAgeEighteen, LogSystem);
		}
	}

	if (JsonDoc.HasMember("optionalProviderUserId"))
	{
		const rapidjson::Value& OptionalProviderUserIdValue = JsonDoc["optionalProviderUserId"];

		if (OptionalProviderUserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OptionalProviderUserIdValue, m_OptionalProviderUserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tokenOptions"))
	{
		const rapidjson::Value& TokenOptionsValue = JsonDoc["tokenOptions"];

		if (TokenOptionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TokenOptionsValue, m_TokenOptions, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member tokenOptions is null!");
		}
	}

	if (JsonDoc.HasMember("redirectUri"))
	{
		const rapidjson::Value& RedirectUriValue = JsonDoc["redirectUri"];

		if (RedirectUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RedirectUriValue, m_RedirectUri, LogSystem);
		}
	}
}


utility::string_t LoginSocialRequest::GetTenant() const
{
	return m_Tenant.value();
}

bool LoginSocialRequest::HasTenant() const
{
	return m_Tenant.has_value();
}
void LoginSocialRequest::SetTenant(const utility::string_t& Value)
{
	m_Tenant = Value;
}
utility::string_t LoginSocialRequest::GetProvider() const
{
	return m_Provider.value();
}

bool LoginSocialRequest::HasProvider() const
{
	return m_Provider.has_value();
}
void LoginSocialRequest::SetProvider(const utility::string_t& Value)
{
	m_Provider = Value;
}
utility::string_t LoginSocialRequest::GetClient() const
{
	return m_Client.value();
}

bool LoginSocialRequest::HasClient() const
{
	return m_Client.has_value();
}
void LoginSocialRequest::SetClient(const utility::string_t& Value)
{
	m_Client = Value;
}
utility::string_t LoginSocialRequest::GetToken() const
{
	return m_Token.value();
}

bool LoginSocialRequest::HasToken() const
{
	return m_Token.has_value();
}
void LoginSocialRequest::SetToken(const utility::string_t& Value)
{
	m_Token = Value;
}
utility::string_t LoginSocialRequest::GetDeviceId() const
{
	return m_DeviceId.value();
}

bool LoginSocialRequest::HasDeviceId() const
{
	return m_DeviceId.has_value();
}
void LoginSocialRequest::SetDeviceId(const utility::string_t& Value)
{
	m_DeviceId = Value;
}
utility::string_t LoginSocialRequest::GetOAuthRedirectUri() const
{
	return m_OAuthRedirectUri.value();
}

bool LoginSocialRequest::HasOAuthRedirectUri() const
{
	return m_OAuthRedirectUri.has_value();
}
void LoginSocialRequest::SetOAuthRedirectUri(const utility::string_t& Value)
{
	m_OAuthRedirectUri = Value;
}
bool LoginSocialRequest::GetVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.value();
}

bool LoginSocialRequest::HasVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.has_value();
}
void LoginSocialRequest::SetVerifiedAgeEighteen(const bool& Value)
{
	m_VerifiedAgeEighteen = Value;
}
utility::string_t LoginSocialRequest::GetOptionalProviderUserId() const
{
	return m_OptionalProviderUserId.value();
}

bool LoginSocialRequest::HasOptionalProviderUserId() const
{
	return m_OptionalProviderUserId.has_value();
}
void LoginSocialRequest::SetOptionalProviderUserId(const utility::string_t& Value)
{
	m_OptionalProviderUserId = Value;
}
std::shared_ptr<TokenOptions> LoginSocialRequest::GetTokenOptions() const
{
	return m_TokenOptions.value();
}

bool LoginSocialRequest::HasTokenOptions() const
{
	return m_TokenOptions.has_value();
}
void LoginSocialRequest::SetTokenOptions(const std::shared_ptr<TokenOptions>& Value)
{
	m_TokenOptions = Value;
}
utility::string_t LoginSocialRequest::GetRedirectUri() const
{
	return m_RedirectUri.value();
}

bool LoginSocialRequest::HasRedirectUri() const
{
	return m_RedirectUri.has_value();
}
void LoginSocialRequest::SetRedirectUri(const utility::string_t& Value)
{
	m_RedirectUri = Value;
}

LogoutRequest::LogoutRequest()
{
}
LogoutRequest::~LogoutRequest()
{
}

utility::string_t LogoutRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_DeviceId.has_value())
	{
		rapidjson::Value DeviceIdValue(TypeToJsonValue(m_DeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("deviceId", DeviceIdValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void LogoutRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "LogoutRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member userId is null!");
		}
	}

	if (JsonDoc.HasMember("deviceId"))
	{
		const rapidjson::Value& DeviceIdValue = JsonDoc["deviceId"];

		if (DeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DeviceIdValue, m_DeviceId, LogSystem);
		}
	}
}


utility::string_t LogoutRequest::GetUserId() const
{
	return m_UserId.value();
}

bool LogoutRequest::HasUserId() const
{
	return m_UserId.has_value();
}
void LogoutRequest::SetUserId(const utility::string_t& Value)
{
	m_UserId = Value;
}
utility::string_t LogoutRequest::GetDeviceId() const
{
	return m_DeviceId.value();
}

bool LogoutRequest::HasDeviceId() const
{
	return m_DeviceId.has_value();
}
void LogoutRequest::SetDeviceId(const utility::string_t& Value)
{
	m_DeviceId = Value;
}

ProfileDto::ProfileDto()
{
}
ProfileDto::~ProfileDto()
{
}

utility::string_t ProfileDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_Email.has_value())
	{
		rapidjson::Value EmailValue(TypeToJsonValue(m_Email, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("email", EmailValue, JsonDoc.GetAllocator());
	}

	if (m_GuestDeviceId.has_value())
	{
		rapidjson::Value GuestDeviceIdValue(TypeToJsonValue(m_GuestDeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("guestDeviceId", GuestDeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_GuestFirstLoginIdentified.has_value())
	{
		rapidjson::Value GuestFirstLoginIdentifiedValue(TypeToJsonValue(m_GuestFirstLoginIdentified, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("guestFirstLoginIdentified", GuestFirstLoginIdentifiedValue, JsonDoc.GetAllocator());
	}

	if (m_LastLoginAt.has_value())
	{
		rapidjson::Value LastLoginAtValue(TypeToJsonValue(m_LastLoginAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("lastLoginAt", LastLoginAtValue, JsonDoc.GetAllocator());
	}

	if (m_LastLoginNonce.has_value())
	{
		rapidjson::Value LastLoginNonceValue(TypeToJsonValue(m_LastLoginNonce, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("lastLoginNonce", LastLoginNonceValue, JsonDoc.GetAllocator());
	}

	if (m_LastDeviceId.has_value())
	{
		rapidjson::Value LastDeviceIdValue(TypeToJsonValue(m_LastDeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("lastDeviceId", LastDeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_LastPlatform.has_value())
	{
		rapidjson::Value LastPlatformValue(TypeToJsonValue(m_LastPlatform, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("lastPlatform", LastPlatformValue, JsonDoc.GetAllocator());
	}

	if (m_AvatarId.has_value())
	{
		rapidjson::Value AvatarIdValue(TypeToJsonValue(m_AvatarId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("avatarId", AvatarIdValue, JsonDoc.GetAllocator());
	}

	if (m_UserName.has_value())
	{
		rapidjson::Value UserNameValue(TypeToJsonValue(m_UserName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userName", UserNameValue, JsonDoc.GetAllocator());
	}

	if (m_FirstName.has_value())
	{
		rapidjson::Value FirstNameValue(TypeToJsonValue(m_FirstName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("firstName", FirstNameValue, JsonDoc.GetAllocator());
	}

	if (m_DisplayName.has_value())
	{
		rapidjson::Value DisplayNameValue(TypeToJsonValue(m_DisplayName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("displayName", DisplayNameValue, JsonDoc.GetAllocator());
	}

	if (m_IsEmailConfirmed.has_value())
	{
		rapidjson::Value IsEmailConfirmedValue(TypeToJsonValue(m_IsEmailConfirmed, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isEmailConfirmed", IsEmailConfirmedValue, JsonDoc.GetAllocator());
	}

	if (m_Roles.has_value())
	{
		rapidjson::Value RolesValue(TypeToJsonValue(m_Roles, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("roles", RolesValue, JsonDoc.GetAllocator());
	}

	if (m_VerifiedAgeEighteen.has_value())
	{
		rapidjson::Value VerifiedAgeEighteenValue(TypeToJsonValue(m_VerifiedAgeEighteen, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("verifiedAgeEighteen", VerifiedAgeEighteenValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedBy.has_value())
	{
		rapidjson::Value UpdatedByValue(TypeToJsonValue(m_UpdatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedBy", UpdatedByValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedAt.has_value())
	{
		rapidjson::Value UpdatedAtValue(TypeToJsonValue(m_UpdatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedAt", UpdatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_Locked.has_value())
	{
		rapidjson::Value LockedValue(TypeToJsonValue(m_Locked, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("locked", LockedValue, JsonDoc.GetAllocator());
	}

	if (m_PasswordLoginDisabled.has_value())
	{
		rapidjson::Value PasswordLoginDisabledValue(TypeToJsonValue(m_PasswordLoginDisabled, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("passwordLoginDisabled", PasswordLoginDisabledValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ProfileDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ProfileDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("email"))
	{
		const rapidjson::Value& EmailValue = JsonDoc["email"];

		if (EmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailValue, m_Email, LogSystem);
		}
	}

	if (JsonDoc.HasMember("guestDeviceId"))
	{
		const rapidjson::Value& GuestDeviceIdValue = JsonDoc["guestDeviceId"];

		if (GuestDeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GuestDeviceIdValue, m_GuestDeviceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("guestFirstLoginIdentified"))
	{
		const rapidjson::Value& GuestFirstLoginIdentifiedValue = JsonDoc["guestFirstLoginIdentified"];

		if (GuestFirstLoginIdentifiedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GuestFirstLoginIdentifiedValue, m_GuestFirstLoginIdentified, LogSystem);
		}
	}

	if (JsonDoc.HasMember("lastLoginAt"))
	{
		const rapidjson::Value& LastLoginAtValue = JsonDoc["lastLoginAt"];

		if (LastLoginAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LastLoginAtValue, m_LastLoginAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("lastLoginNonce"))
	{
		const rapidjson::Value& LastLoginNonceValue = JsonDoc["lastLoginNonce"];

		if (LastLoginNonceValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LastLoginNonceValue, m_LastLoginNonce, LogSystem);
		}
	}

	if (JsonDoc.HasMember("lastDeviceId"))
	{
		const rapidjson::Value& LastDeviceIdValue = JsonDoc["lastDeviceId"];

		if (LastDeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LastDeviceIdValue, m_LastDeviceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("lastPlatform"))
	{
		const rapidjson::Value& LastPlatformValue = JsonDoc["lastPlatform"];

		if (LastPlatformValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LastPlatformValue, m_LastPlatform, LogSystem);
		}
	}

	if (JsonDoc.HasMember("avatarId"))
	{
		const rapidjson::Value& AvatarIdValue = JsonDoc["avatarId"];

		if (AvatarIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AvatarIdValue, m_AvatarId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("userName"))
	{
		const rapidjson::Value& UserNameValue = JsonDoc["userName"];

		if (UserNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserNameValue, m_UserName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("firstName"))
	{
		const rapidjson::Value& FirstNameValue = JsonDoc["firstName"];

		if (FirstNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(FirstNameValue, m_FirstName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("displayName"))
	{
		const rapidjson::Value& DisplayNameValue = JsonDoc["displayName"];

		if (DisplayNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DisplayNameValue, m_DisplayName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isEmailConfirmed"))
	{
		const rapidjson::Value& IsEmailConfirmedValue = JsonDoc["isEmailConfirmed"];

		if (IsEmailConfirmedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsEmailConfirmedValue, m_IsEmailConfirmed, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isEmailConfirmed is null!");
		}
	}

	if (JsonDoc.HasMember("roles"))
	{
		const rapidjson::Value& RolesValue = JsonDoc["roles"];

		if (RolesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RolesValue, m_Roles, LogSystem);
		}
	}

	if (JsonDoc.HasMember("verifiedAgeEighteen"))
	{
		const rapidjson::Value& VerifiedAgeEighteenValue = JsonDoc["verifiedAgeEighteen"];

		if (VerifiedAgeEighteenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VerifiedAgeEighteenValue, m_VerifiedAgeEighteen, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("createdAt"))
	{
		const rapidjson::Value& CreatedAtValue = JsonDoc["createdAt"];

		if (CreatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAtValue, m_CreatedAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("updatedBy"))
	{
		const rapidjson::Value& UpdatedByValue = JsonDoc["updatedBy"];

		if (UpdatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedByValue, m_UpdatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("updatedAt"))
	{
		const rapidjson::Value& UpdatedAtValue = JsonDoc["updatedAt"];

		if (UpdatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedAtValue, m_UpdatedAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("locked"))
	{
		const rapidjson::Value& LockedValue = JsonDoc["locked"];

		if (LockedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LockedValue, m_Locked, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member locked is null!");
		}
	}

	if (JsonDoc.HasMember("passwordLoginDisabled"))
	{
		const rapidjson::Value& PasswordLoginDisabledValue = JsonDoc["passwordLoginDisabled"];

		if (PasswordLoginDisabledValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PasswordLoginDisabledValue, m_PasswordLoginDisabled, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member passwordLoginDisabled is null!");
		}
	}
}


utility::string_t ProfileDto::GetId() const
{
	return m_Id.value();
}

bool ProfileDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t ProfileDto::GetEmail() const
{
	return m_Email.value();
}

bool ProfileDto::HasEmail() const
{
	return m_Email.has_value();
}
utility::string_t ProfileDto::GetGuestDeviceId() const
{
	return m_GuestDeviceId.value();
}

bool ProfileDto::HasGuestDeviceId() const
{
	return m_GuestDeviceId.has_value();
}
bool ProfileDto::GetGuestFirstLoginIdentified() const
{
	return m_GuestFirstLoginIdentified.value();
}

bool ProfileDto::HasGuestFirstLoginIdentified() const
{
	return m_GuestFirstLoginIdentified.has_value();
}
utility::string_t ProfileDto::GetLastLoginAt() const
{
	return m_LastLoginAt.value();
}

bool ProfileDto::HasLastLoginAt() const
{
	return m_LastLoginAt.has_value();
}
utility::string_t ProfileDto::GetLastLoginNonce() const
{
	return m_LastLoginNonce.value();
}

bool ProfileDto::HasLastLoginNonce() const
{
	return m_LastLoginNonce.has_value();
}
utility::string_t ProfileDto::GetLastDeviceId() const
{
	return m_LastDeviceId.value();
}

bool ProfileDto::HasLastDeviceId() const
{
	return m_LastDeviceId.has_value();
}
utility::string_t ProfileDto::GetLastPlatform() const
{
	return m_LastPlatform.value();
}

bool ProfileDto::HasLastPlatform() const
{
	return m_LastPlatform.has_value();
}
utility::string_t ProfileDto::GetAvatarId() const
{
	return m_AvatarId.value();
}

bool ProfileDto::HasAvatarId() const
{
	return m_AvatarId.has_value();
}
utility::string_t ProfileDto::GetUserName() const
{
	return m_UserName.value();
}

bool ProfileDto::HasUserName() const
{
	return m_UserName.has_value();
}
utility::string_t ProfileDto::GetFirstName() const
{
	return m_FirstName.value();
}

bool ProfileDto::HasFirstName() const
{
	return m_FirstName.has_value();
}
utility::string_t ProfileDto::GetDisplayName() const
{
	return m_DisplayName.value();
}

bool ProfileDto::HasDisplayName() const
{
	return m_DisplayName.has_value();
}
void ProfileDto::SetDisplayName(const utility::string_t& Value)
{
	m_DisplayName = Value;
}
bool ProfileDto::GetIsEmailConfirmed() const
{
	return m_IsEmailConfirmed.value();
}

bool ProfileDto::HasIsEmailConfirmed() const
{
	return m_IsEmailConfirmed.has_value();
}
const std::vector<utility::string_t>& ProfileDto::GetRoles() const
{
	return m_Roles.value();
}

bool ProfileDto::HasRoles() const
{
	return m_Roles.has_value();
}
bool ProfileDto::GetVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.value();
}

bool ProfileDto::HasVerifiedAgeEighteen() const
{
	return m_VerifiedAgeEighteen.has_value();
}
void ProfileDto::SetVerifiedAgeEighteen(const bool& Value)
{
	m_VerifiedAgeEighteen = Value;
}
utility::string_t ProfileDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool ProfileDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t ProfileDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool ProfileDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t ProfileDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool ProfileDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
utility::string_t ProfileDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool ProfileDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
bool ProfileDto::GetLocked() const
{
	return m_Locked.value();
}

bool ProfileDto::HasLocked() const
{
	return m_Locked.has_value();
}
bool ProfileDto::GetPasswordLoginDisabled() const
{
	return m_PasswordLoginDisabled.value();
}

bool ProfileDto::HasPasswordLoginDisabled() const
{
	return m_PasswordLoginDisabled.has_value();
}

ProfileLiteDto::ProfileLiteDto()
{
}
ProfileLiteDto::~ProfileLiteDto()
{
}

utility::string_t ProfileLiteDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_AvatarId.has_value())
	{
		rapidjson::Value AvatarIdValue(TypeToJsonValue(m_AvatarId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("avatarId", AvatarIdValue, JsonDoc.GetAllocator());
	}

	if (m_UserName.has_value())
	{
		rapidjson::Value UserNameValue(TypeToJsonValue(m_UserName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userName", UserNameValue, JsonDoc.GetAllocator());
	}

	if (m_DisplayName.has_value())
	{
		rapidjson::Value DisplayNameValue(TypeToJsonValue(m_DisplayName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("displayName", DisplayNameValue, JsonDoc.GetAllocator());
	}

	if (m_Platform.has_value())
	{
		rapidjson::Value PlatformValue(TypeToJsonValue(m_Platform, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("platform", PlatformValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ProfileLiteDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ProfileLiteDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("avatarId"))
	{
		const rapidjson::Value& AvatarIdValue = JsonDoc["avatarId"];

		if (AvatarIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AvatarIdValue, m_AvatarId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("userName"))
	{
		const rapidjson::Value& UserNameValue = JsonDoc["userName"];

		if (UserNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserNameValue, m_UserName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("displayName"))
	{
		const rapidjson::Value& DisplayNameValue = JsonDoc["displayName"];

		if (DisplayNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DisplayNameValue, m_DisplayName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("platform"))
	{
		const rapidjson::Value& PlatformValue = JsonDoc["platform"];

		if (PlatformValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PlatformValue, m_Platform, LogSystem);
		}
	}
}


utility::string_t ProfileLiteDto::GetId() const
{
	return m_Id.value();
}

bool ProfileLiteDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t ProfileLiteDto::GetAvatarId() const
{
	return m_AvatarId.value();
}

bool ProfileLiteDto::HasAvatarId() const
{
	return m_AvatarId.has_value();
}
utility::string_t ProfileLiteDto::GetUserName() const
{
	return m_UserName.value();
}

bool ProfileLiteDto::HasUserName() const
{
	return m_UserName.has_value();
}
utility::string_t ProfileLiteDto::GetDisplayName() const
{
	return m_DisplayName.value();
}

bool ProfileLiteDto::HasDisplayName() const
{
	return m_DisplayName.has_value();
}
utility::string_t ProfileLiteDto::GetPlatform() const
{
	return m_Platform.value();
}

bool ProfileLiteDto::HasPlatform() const
{
	return m_Platform.has_value();
}

RefreshRequest::RefreshRequest()
{
}
RefreshRequest::~RefreshRequest()
{
}

utility::string_t RefreshRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_RefreshToken.has_value())
	{
		rapidjson::Value RefreshTokenValue(TypeToJsonValue(m_RefreshToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("refreshToken", RefreshTokenValue, JsonDoc.GetAllocator());
	}

	if (m_DeviceId.has_value())
	{
		rapidjson::Value DeviceIdValue(TypeToJsonValue(m_DeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("deviceId", DeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_TokenOptions.has_value())
	{
		rapidjson::Value TokenOptionsValue(TypeToJsonValue(m_TokenOptions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tokenOptions", TokenOptionsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void RefreshRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "RefreshRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member userId is null!");
		}
	}

	if (JsonDoc.HasMember("refreshToken"))
	{
		const rapidjson::Value& RefreshTokenValue = JsonDoc["refreshToken"];

		if (RefreshTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RefreshTokenValue, m_RefreshToken, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member refreshToken is null!");
		}
	}

	if (JsonDoc.HasMember("deviceId"))
	{
		const rapidjson::Value& DeviceIdValue = JsonDoc["deviceId"];

		if (DeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DeviceIdValue, m_DeviceId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member deviceId is null!");
		}
	}

	if (JsonDoc.HasMember("tokenOptions"))
	{
		const rapidjson::Value& TokenOptionsValue = JsonDoc["tokenOptions"];

		if (TokenOptionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TokenOptionsValue, m_TokenOptions, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member tokenOptions is null!");
		}
	}
}


utility::string_t RefreshRequest::GetUserId() const
{
	return m_UserId.value();
}

bool RefreshRequest::HasUserId() const
{
	return m_UserId.has_value();
}
void RefreshRequest::SetUserId(const utility::string_t& Value)
{
	m_UserId = Value;
}
utility::string_t RefreshRequest::GetRefreshToken() const
{
	return m_RefreshToken.value();
}

bool RefreshRequest::HasRefreshToken() const
{
	return m_RefreshToken.has_value();
}
void RefreshRequest::SetRefreshToken(const utility::string_t& Value)
{
	m_RefreshToken = Value;
}
utility::string_t RefreshRequest::GetDeviceId() const
{
	return m_DeviceId.value();
}

bool RefreshRequest::HasDeviceId() const
{
	return m_DeviceId.has_value();
}
void RefreshRequest::SetDeviceId(const utility::string_t& Value)
{
	m_DeviceId = Value;
}
std::shared_ptr<TokenOptions> RefreshRequest::GetTokenOptions() const
{
	return m_TokenOptions.value();
}

bool RefreshRequest::HasTokenOptions() const
{
	return m_TokenOptions.has_value();
}
void RefreshRequest::SetTokenOptions(const std::shared_ptr<TokenOptions>& Value)
{
	m_TokenOptions = Value;
}

SettingsDto::SettingsDto()
{
}
SettingsDto::~SettingsDto()
{
}

utility::string_t SettingsDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_Context.has_value())
	{
		rapidjson::Value ContextValue(TypeToJsonValue(m_Context, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("context", ContextValue, JsonDoc.GetAllocator());
	}

	if (m_Settings.has_value())
	{
		rapidjson::Value SettingsValue(TypeToJsonValue(m_Settings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("settings", SettingsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void SettingsDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SettingsDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("userId"))
	{
		const rapidjson::Value& UserIdValue = JsonDoc["userId"];

		if (UserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserIdValue, m_UserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("context"))
	{
		const rapidjson::Value& ContextValue = JsonDoc["context"];

		if (ContextValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ContextValue, m_Context, LogSystem);
		}
	}

	if (JsonDoc.HasMember("settings"))
	{
		const rapidjson::Value& SettingsValue = JsonDoc["settings"];

		if (SettingsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SettingsValue, m_Settings, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member settings is null!");
		}
	}
}


utility::string_t SettingsDto::GetUserId() const
{
	return m_UserId.value();
}

bool SettingsDto::HasUserId() const
{
	return m_UserId.has_value();
}
utility::string_t SettingsDto::GetContext() const
{
	return m_Context.value();
}

bool SettingsDto::HasContext() const
{
	return m_Context.has_value();
}
const std::map<utility::string_t, utility::string_t>& SettingsDto::GetSettings() const
{
	return m_Settings.value();
}

bool SettingsDto::HasSettings() const
{
	return m_Settings.has_value();
}
void SettingsDto::SetSettings(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Settings = Value;
}

SocialProviderInfo::SocialProviderInfo()
{
}
SocialProviderInfo::~SocialProviderInfo()
{
}

utility::string_t SocialProviderInfo::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_ProviderName.has_value())
	{
		rapidjson::Value ProviderNameValue(TypeToJsonValue(m_ProviderName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("providerName", ProviderNameValue, JsonDoc.GetAllocator());
	}

	if (m_ClientId.has_value())
	{
		rapidjson::Value ClientIdValue(TypeToJsonValue(m_ClientId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("clientId", ClientIdValue, JsonDoc.GetAllocator());
	}

	if (m_Scopes.has_value())
	{
		rapidjson::Value ScopesValue(TypeToJsonValue(m_Scopes, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("scopes", ScopesValue, JsonDoc.GetAllocator());
	}

	if (m_AuthorizeEndpoint.has_value())
	{
		rapidjson::Value AuthorizeEndpointValue(TypeToJsonValue(m_AuthorizeEndpoint, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("authorizeEndpoint", AuthorizeEndpointValue, JsonDoc.GetAllocator());
	}

	if (m_ThirdPartyAuthStateId.has_value())
	{
		rapidjson::Value ThirdPartyAuthStateIdValue(TypeToJsonValue(m_ThirdPartyAuthStateId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thirdPartyAuthStateId", ThirdPartyAuthStateIdValue, JsonDoc.GetAllocator());
	}

	if (m_RedirectUri.has_value())
	{
		rapidjson::Value RedirectUriValue(TypeToJsonValue(m_RedirectUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("redirectUri", RedirectUriValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void SocialProviderInfo::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SocialProviderInfo::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("providerName"))
	{
		const rapidjson::Value& ProviderNameValue = JsonDoc["providerName"];

		if (ProviderNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ProviderNameValue, m_ProviderName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("clientId"))
	{
		const rapidjson::Value& ClientIdValue = JsonDoc["clientId"];

		if (ClientIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ClientIdValue, m_ClientId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("scopes"))
	{
		const rapidjson::Value& ScopesValue = JsonDoc["scopes"];

		if (ScopesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ScopesValue, m_Scopes, LogSystem);
		}
	}

	if (JsonDoc.HasMember("authorizeEndpoint"))
	{
		const rapidjson::Value& AuthorizeEndpointValue = JsonDoc["authorizeEndpoint"];

		if (AuthorizeEndpointValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AuthorizeEndpointValue, m_AuthorizeEndpoint, LogSystem);
		}
	}

	if (JsonDoc.HasMember("thirdPartyAuthStateId"))
	{
		const rapidjson::Value& ThirdPartyAuthStateIdValue = JsonDoc["thirdPartyAuthStateId"];

		if (ThirdPartyAuthStateIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThirdPartyAuthStateIdValue, m_ThirdPartyAuthStateId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("redirectUri"))
	{
		const rapidjson::Value& RedirectUriValue = JsonDoc["redirectUri"];

		if (RedirectUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RedirectUriValue, m_RedirectUri, LogSystem);
		}
	}
}


utility::string_t SocialProviderInfo::GetProviderName() const
{
	return m_ProviderName.value();
}

bool SocialProviderInfo::HasProviderName() const
{
	return m_ProviderName.has_value();
}
void SocialProviderInfo::SetProviderName(const utility::string_t& Value)
{
	m_ProviderName = Value;
}
utility::string_t SocialProviderInfo::GetClientId() const
{
	return m_ClientId.value();
}

bool SocialProviderInfo::HasClientId() const
{
	return m_ClientId.has_value();
}
void SocialProviderInfo::SetClientId(const utility::string_t& Value)
{
	m_ClientId = Value;
}
const std::vector<utility::string_t>& SocialProviderInfo::GetScopes() const
{
	return m_Scopes.value();
}

bool SocialProviderInfo::HasScopes() const
{
	return m_Scopes.has_value();
}
void SocialProviderInfo::SetScopes(const std::vector<utility::string_t>& Value)
{
	m_Scopes = Value;
}
utility::string_t SocialProviderInfo::GetAuthorizeEndpoint() const
{
	return m_AuthorizeEndpoint.value();
}

bool SocialProviderInfo::HasAuthorizeEndpoint() const
{
	return m_AuthorizeEndpoint.has_value();
}
void SocialProviderInfo::SetAuthorizeEndpoint(const utility::string_t& Value)
{
	m_AuthorizeEndpoint = Value;
}
utility::string_t SocialProviderInfo::GetThirdPartyAuthStateId() const
{
	return m_ThirdPartyAuthStateId.value();
}

bool SocialProviderInfo::HasThirdPartyAuthStateId() const
{
	return m_ThirdPartyAuthStateId.has_value();
}
void SocialProviderInfo::SetThirdPartyAuthStateId(const utility::string_t& Value)
{
	m_ThirdPartyAuthStateId = Value;
}
utility::string_t SocialProviderInfo::GetRedirectUri() const
{
	return m_RedirectUri.value();
}

bool SocialProviderInfo::HasRedirectUri() const
{
	return m_RedirectUri.has_value();
}
void SocialProviderInfo::SetRedirectUri(const utility::string_t& Value)
{
	m_RedirectUri = Value;
}

StripeCheckoutRequest::StripeCheckoutRequest()
{
}
StripeCheckoutRequest::~StripeCheckoutRequest()
{
}

utility::string_t StripeCheckoutRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Plan.has_value())
	{
		rapidjson::Value PlanValue(TypeToJsonValue(m_Plan, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("plan", PlanValue, JsonDoc.GetAllocator());
	}

	if (m_CompanyName.has_value())
	{
		rapidjson::Value CompanyNameValue(TypeToJsonValue(m_CompanyName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("companyName", CompanyNameValue, JsonDoc.GetAllocator());
	}

	if (m_Quantity.has_value())
	{
		rapidjson::Value QuantityValue(TypeToJsonValue(m_Quantity, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("quantity", QuantityValue, JsonDoc.GetAllocator());
	}

	if (m_Interval.has_value())
	{
		rapidjson::Value IntervalValue(TypeToJsonValue(m_Interval, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("interval", IntervalValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void StripeCheckoutRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "StripeCheckoutRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("plan"))
	{
		const rapidjson::Value& PlanValue = JsonDoc["plan"];

		if (PlanValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PlanValue, m_Plan, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member plan is null!");
		}
	}

	if (JsonDoc.HasMember("companyName"))
	{
		const rapidjson::Value& CompanyNameValue = JsonDoc["companyName"];

		if (CompanyNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CompanyNameValue, m_CompanyName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("quantity"))
	{
		const rapidjson::Value& QuantityValue = JsonDoc["quantity"];

		if (QuantityValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(QuantityValue, m_Quantity, LogSystem);
		}
	}

	if (JsonDoc.HasMember("interval"))
	{
		const rapidjson::Value& IntervalValue = JsonDoc["interval"];

		if (IntervalValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IntervalValue, m_Interval, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member interval is null!");
		}
	}
}


utility::string_t StripeCheckoutRequest::GetPlan() const
{
	return m_Plan.value();
}

bool StripeCheckoutRequest::HasPlan() const
{
	return m_Plan.has_value();
}
void StripeCheckoutRequest::SetPlan(const utility::string_t& Value)
{
	m_Plan = Value;
}
utility::string_t StripeCheckoutRequest::GetCompanyName() const
{
	return m_CompanyName.value();
}

bool StripeCheckoutRequest::HasCompanyName() const
{
	return m_CompanyName.has_value();
}
void StripeCheckoutRequest::SetCompanyName(const utility::string_t& Value)
{
	m_CompanyName = Value;
}
int32_t StripeCheckoutRequest::GetQuantity() const
{
	return m_Quantity.value();
}

bool StripeCheckoutRequest::HasQuantity() const
{
	return m_Quantity.has_value();
}
void StripeCheckoutRequest::SetQuantity(int32_t Value)
{
	m_Quantity = Value;
}
std::shared_ptr<StripeDtcBillingInterval> StripeCheckoutRequest::GetInterval() const
{
	return m_Interval.value();
}

bool StripeCheckoutRequest::HasInterval() const
{
	return m_Interval.has_value();
}
void StripeCheckoutRequest::SetInterval(const std::shared_ptr<StripeDtcBillingInterval>& Value)
{
	m_Interval = Value;
}

StripeCheckoutSessionDto::StripeCheckoutSessionDto()
{
}
StripeCheckoutSessionDto::~StripeCheckoutSessionDto()
{
}

utility::string_t StripeCheckoutSessionDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_CheckoutUrl.has_value())
	{
		rapidjson::Value CheckoutUrlValue(TypeToJsonValue(m_CheckoutUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("checkoutUrl", CheckoutUrlValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void StripeCheckoutSessionDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "StripeCheckoutSessionDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("checkoutUrl"))
	{
		const rapidjson::Value& CheckoutUrlValue = JsonDoc["checkoutUrl"];

		if (CheckoutUrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CheckoutUrlValue, m_CheckoutUrl, LogSystem);
		}
	}
}


utility::string_t StripeCheckoutSessionDto::GetCheckoutUrl() const
{
	return m_CheckoutUrl.value();
}

bool StripeCheckoutSessionDto::HasCheckoutUrl() const
{
	return m_CheckoutUrl.has_value();
}

StripeCustomerPortalDto::StripeCustomerPortalDto()
{
}
StripeCustomerPortalDto::~StripeCustomerPortalDto()
{
}

utility::string_t StripeCustomerPortalDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_CustomerPortalUrl.has_value())
	{
		rapidjson::Value CustomerPortalUrlValue(TypeToJsonValue(m_CustomerPortalUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("customerPortalUrl", CustomerPortalUrlValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void StripeCustomerPortalDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "StripeCustomerPortalDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("customerPortalUrl"))
	{
		const rapidjson::Value& CustomerPortalUrlValue = JsonDoc["customerPortalUrl"];

		if (CustomerPortalUrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CustomerPortalUrlValue, m_CustomerPortalUrl, LogSystem);
		}
	}
}


utility::string_t StripeCustomerPortalDto::GetCustomerPortalUrl() const
{
	return m_CustomerPortalUrl.value();
}

bool StripeCustomerPortalDto::HasCustomerPortalUrl() const
{
	return m_CustomerPortalUrl.has_value();
}

StripeDtcBillingInterval::StripeDtcBillingInterval()
{
}
StripeDtcBillingInterval::~StripeDtcBillingInterval()
{
}

utility::string_t StripeDtcBillingInterval::ToJson() const
{
	switch (Value)
	{
		case eStripeDtcBillingInterval::MONTHLY:
			return "Monthly";
		case eStripeDtcBillingInterval::ANNUAL:
			return "Annual";

		default:
			throw std::runtime_error("Unknown enum value!");
	}
}

void StripeDtcBillingInterval::FromJson(const utility::string_t& Val)
{
	if (Val == "Monthly")
	{
		Value = eStripeDtcBillingInterval::MONTHLY;
	}
	else if (Val == "Annual")
	{
		Value = eStripeDtcBillingInterval::ANNUAL;
	}
}

StripeDtcBillingInterval::eStripeDtcBillingInterval StripeDtcBillingInterval::GetValue() const
{
	return Value;
}

void StripeDtcBillingInterval::SetValue(StripeDtcBillingInterval::eStripeDtcBillingInterval const InValue)
{
	Value = InValue;
}

TokenOptions::TokenOptions()
{
}
TokenOptions::~TokenOptions()
{
}

utility::string_t TokenOptions::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_ExpiryLength.has_value())
	{
		rapidjson::Value ExpiryLengthValue(TypeToJsonValue(m_ExpiryLength, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("expiryLength", ExpiryLengthValue, JsonDoc.GetAllocator());
	}

	if (m_RefreshTokenExpiryLength.has_value())
	{
		rapidjson::Value RefreshTokenExpiryLengthValue(TypeToJsonValue(m_RefreshTokenExpiryLength, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("refreshTokenExpiryLength", RefreshTokenExpiryLengthValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void TokenOptions::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "TokenOptions::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("expiryLength"))
	{
		const rapidjson::Value& ExpiryLengthValue = JsonDoc["expiryLength"];

		if (ExpiryLengthValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExpiryLengthValue, m_ExpiryLength, LogSystem);
		}
	}

	if (JsonDoc.HasMember("refreshTokenExpiryLength"))
	{
		const rapidjson::Value& RefreshTokenExpiryLengthValue = JsonDoc["refreshTokenExpiryLength"];

		if (RefreshTokenExpiryLengthValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RefreshTokenExpiryLengthValue, m_RefreshTokenExpiryLength, LogSystem);
		}
	}
}


utility::string_t TokenOptions::GetExpiryLength() const
{
	return m_ExpiryLength.value();
}

bool TokenOptions::HasExpiryLength() const
{
	return m_ExpiryLength.has_value();
}
void TokenOptions::SetExpiryLength(const utility::string_t& Value)
{
	m_ExpiryLength = Value;
}
utility::string_t TokenOptions::GetRefreshTokenExpiryLength() const
{
	return m_RefreshTokenExpiryLength.value();
}

bool TokenOptions::HasRefreshTokenExpiryLength() const
{
	return m_RefreshTokenExpiryLength.has_value();
}
void TokenOptions::SetRefreshTokenExpiryLength(const utility::string_t& Value)
{
	m_RefreshTokenExpiryLength = Value;
}

TokenResetPasswordRequest::TokenResetPasswordRequest()
{
}
TokenResetPasswordRequest::~TokenResetPasswordRequest()
{
}

utility::string_t TokenResetPasswordRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Token.has_value())
	{
		rapidjson::Value TokenValue(TypeToJsonValue(m_Token, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("token", TokenValue, JsonDoc.GetAllocator());
	}

	if (m_NewPassword.has_value())
	{
		rapidjson::Value NewPasswordValue(TypeToJsonValue(m_NewPassword, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("newPassword", NewPasswordValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void TokenResetPasswordRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "TokenResetPasswordRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("token"))
	{
		const rapidjson::Value& TokenValue = JsonDoc["token"];

		if (TokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TokenValue, m_Token, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member token is null!");
		}
	}

	if (JsonDoc.HasMember("newPassword"))
	{
		const rapidjson::Value& NewPasswordValue = JsonDoc["newPassword"];

		if (NewPasswordValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NewPasswordValue, m_NewPassword, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member newPassword is null!");
		}
	}
}


utility::string_t TokenResetPasswordRequest::GetToken() const
{
	return m_Token.value();
}

bool TokenResetPasswordRequest::HasToken() const
{
	return m_Token.has_value();
}
void TokenResetPasswordRequest::SetToken(const utility::string_t& Value)
{
	m_Token = Value;
}
utility::string_t TokenResetPasswordRequest::GetNewPassword() const
{
	return m_NewPassword.value();
}

bool TokenResetPasswordRequest::HasNewPassword() const
{
	return m_NewPassword.has_value();
}
void TokenResetPasswordRequest::SetNewPassword(const utility::string_t& Value)
{
	m_NewPassword = Value;
}

UpgradeGuestRequest::UpgradeGuestRequest()
{
}
UpgradeGuestRequest::~UpgradeGuestRequest()
{
}

utility::string_t UpgradeGuestRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Email.has_value())
	{
		rapidjson::Value EmailValue(TypeToJsonValue(m_Email, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("email", EmailValue, JsonDoc.GetAllocator());
	}

	if (m_UserName.has_value())
	{
		rapidjson::Value UserNameValue(TypeToJsonValue(m_UserName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userName", UserNameValue, JsonDoc.GetAllocator());
	}

	if (m_DisplayName.has_value())
	{
		rapidjson::Value DisplayNameValue(TypeToJsonValue(m_DisplayName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("displayName", DisplayNameValue, JsonDoc.GetAllocator());
	}

	if (m_Password.has_value())
	{
		rapidjson::Value PasswordValue(TypeToJsonValue(m_Password, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("password", PasswordValue, JsonDoc.GetAllocator());
	}

	if (m_GuestDeviceId.has_value())
	{
		rapidjson::Value GuestDeviceIdValue(TypeToJsonValue(m_GuestDeviceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("guestDeviceId", GuestDeviceIdValue, JsonDoc.GetAllocator());
	}

	if (m_SuppressConfirmationEmail.has_value())
	{
		rapidjson::Value SuppressConfirmationEmailValue(TypeToJsonValue(m_SuppressConfirmationEmail, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("suppressConfirmationEmail", SuppressConfirmationEmailValue, JsonDoc.GetAllocator());
	}

	if (m_AutoConfirm.has_value())
	{
		rapidjson::Value AutoConfirmValue(TypeToJsonValue(m_AutoConfirm, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("autoConfirm", AutoConfirmValue, JsonDoc.GetAllocator());
	}

	if (m_InviteToken.has_value())
	{
		rapidjson::Value InviteTokenValue(TypeToJsonValue(m_InviteToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("inviteToken", InviteTokenValue, JsonDoc.GetAllocator());
	}

	if (m_RedirectUrl.has_value())
	{
		rapidjson::Value RedirectUrlValue(TypeToJsonValue(m_RedirectUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("redirectUrl", RedirectUrlValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void UpgradeGuestRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "UpgradeGuestRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("email"))
	{
		const rapidjson::Value& EmailValue = JsonDoc["email"];

		if (EmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailValue, m_Email, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member email is null!");
		}
	}

	if (JsonDoc.HasMember("userName"))
	{
		const rapidjson::Value& UserNameValue = JsonDoc["userName"];

		if (UserNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UserNameValue, m_UserName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("displayName"))
	{
		const rapidjson::Value& DisplayNameValue = JsonDoc["displayName"];

		if (DisplayNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DisplayNameValue, m_DisplayName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("password"))
	{
		const rapidjson::Value& PasswordValue = JsonDoc["password"];

		if (PasswordValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PasswordValue, m_Password, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member password is null!");
		}
	}

	if (JsonDoc.HasMember("guestDeviceId"))
	{
		const rapidjson::Value& GuestDeviceIdValue = JsonDoc["guestDeviceId"];

		if (GuestDeviceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GuestDeviceIdValue, m_GuestDeviceId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member guestDeviceId is null!");
		}
	}

	if (JsonDoc.HasMember("suppressConfirmationEmail"))
	{
		const rapidjson::Value& SuppressConfirmationEmailValue = JsonDoc["suppressConfirmationEmail"];

		if (SuppressConfirmationEmailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SuppressConfirmationEmailValue, m_SuppressConfirmationEmail, LogSystem);
		}
	}

	if (JsonDoc.HasMember("autoConfirm"))
	{
		const rapidjson::Value& AutoConfirmValue = JsonDoc["autoConfirm"];

		if (AutoConfirmValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AutoConfirmValue, m_AutoConfirm, LogSystem);
		}
	}

	if (JsonDoc.HasMember("inviteToken"))
	{
		const rapidjson::Value& InviteTokenValue = JsonDoc["inviteToken"];

		if (InviteTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(InviteTokenValue, m_InviteToken, LogSystem);
		}
	}

	if (JsonDoc.HasMember("redirectUrl"))
	{
		const rapidjson::Value& RedirectUrlValue = JsonDoc["redirectUrl"];

		if (RedirectUrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RedirectUrlValue, m_RedirectUrl, LogSystem);
		}
	}
}


utility::string_t UpgradeGuestRequest::GetEmail() const
{
	return m_Email.value();
}

bool UpgradeGuestRequest::HasEmail() const
{
	return m_Email.has_value();
}
void UpgradeGuestRequest::SetEmail(const utility::string_t& Value)
{
	m_Email = Value;
}
utility::string_t UpgradeGuestRequest::GetUserName() const
{
	return m_UserName.value();
}

bool UpgradeGuestRequest::HasUserName() const
{
	return m_UserName.has_value();
}
void UpgradeGuestRequest::SetUserName(const utility::string_t& Value)
{
	m_UserName = Value;
}
utility::string_t UpgradeGuestRequest::GetDisplayName() const
{
	return m_DisplayName.value();
}

bool UpgradeGuestRequest::HasDisplayName() const
{
	return m_DisplayName.has_value();
}
void UpgradeGuestRequest::SetDisplayName(const utility::string_t& Value)
{
	m_DisplayName = Value;
}
utility::string_t UpgradeGuestRequest::GetPassword() const
{
	return m_Password.value();
}

bool UpgradeGuestRequest::HasPassword() const
{
	return m_Password.has_value();
}
void UpgradeGuestRequest::SetPassword(const utility::string_t& Value)
{
	m_Password = Value;
}
utility::string_t UpgradeGuestRequest::GetGuestDeviceId() const
{
	return m_GuestDeviceId.value();
}

bool UpgradeGuestRequest::HasGuestDeviceId() const
{
	return m_GuestDeviceId.has_value();
}
void UpgradeGuestRequest::SetGuestDeviceId(const utility::string_t& Value)
{
	m_GuestDeviceId = Value;
}
bool UpgradeGuestRequest::GetSuppressConfirmationEmail() const
{
	return m_SuppressConfirmationEmail.value();
}

bool UpgradeGuestRequest::HasSuppressConfirmationEmail() const
{
	return m_SuppressConfirmationEmail.has_value();
}
void UpgradeGuestRequest::SetSuppressConfirmationEmail(const bool& Value)
{
	m_SuppressConfirmationEmail = Value;
}
bool UpgradeGuestRequest::GetAutoConfirm() const
{
	return m_AutoConfirm.value();
}

bool UpgradeGuestRequest::HasAutoConfirm() const
{
	return m_AutoConfirm.has_value();
}
void UpgradeGuestRequest::SetAutoConfirm(const bool& Value)
{
	m_AutoConfirm = Value;
}
utility::string_t UpgradeGuestRequest::GetInviteToken() const
{
	return m_InviteToken.value();
}

bool UpgradeGuestRequest::HasInviteToken() const
{
	return m_InviteToken.has_value();
}
void UpgradeGuestRequest::SetInviteToken(const utility::string_t& Value)
{
	m_InviteToken = Value;
}
utility::string_t UpgradeGuestRequest::GetRedirectUrl() const
{
	return m_RedirectUrl.value();
}

bool UpgradeGuestRequest::HasRedirectUrl() const
{
	return m_RedirectUrl.has_value();
}
void UpgradeGuestRequest::SetRedirectUrl(const utility::string_t& Value)
{
	m_RedirectUrl = Value;
}


} // namespace csp::services::generated::userservice