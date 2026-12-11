

#include "Dto.h"

#include "CSP/Common/Systems/Log/LogSystem.h"
#include "Common/Web/Json.h"
#include "Common/Web/Json_HttpPayload.h"

#include "Json/JsonParseHelper.h"
#include <optional>
#include <stdexcept>


using namespace csp::web;


namespace csp::services::generated::prototypeservice
{


AssetDetailDto::AssetDetailDto()
{
}
AssetDetailDto::~AssetDetailDto()
{
}

utility::string_t AssetDetailDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_PrototypeId.has_value())
	{
		rapidjson::Value PrototypeIdValue(TypeToJsonValue(m_PrototypeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeId", PrototypeIdValue, JsonDoc.GetAllocator());
	}

	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_FileName.has_value())
	{
		rapidjson::Value FileNameValue(TypeToJsonValue(m_FileName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("fileName", FileNameValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_LanguageCode.has_value())
	{
		rapidjson::Value LanguageCodeValue(TypeToJsonValue(m_LanguageCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("languageCode", LanguageCodeValue, JsonDoc.GetAllocator());
	}

	if (m_AssetType.has_value())
	{
		rapidjson::Value AssetTypeValue(TypeToJsonValue(m_AssetType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("assetType", AssetTypeValue, JsonDoc.GetAllocator());
	}

	if (m_SupportedPlatforms.has_value())
	{
		rapidjson::Value SupportedPlatformsValue(TypeToJsonValue(m_SupportedPlatforms, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("supportedPlatforms", SupportedPlatformsValue, JsonDoc.GetAllocator());
	}

	if (m_Style.has_value())
	{
		rapidjson::Value StyleValue(TypeToJsonValue(m_Style, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("style", StyleValue, JsonDoc.GetAllocator());
	}

	if (m_AddressableId.has_value())
	{
		rapidjson::Value AddressableIdValue(TypeToJsonValue(m_AddressableId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("addressableId", AddressableIdValue, JsonDoc.GetAllocator());
	}

	if (m_ThirdPartyReferenceId.has_value())
	{
		rapidjson::Value ThirdPartyReferenceIdValue(TypeToJsonValue(m_ThirdPartyReferenceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thirdPartyReferenceId", ThirdPartyReferenceIdValue, JsonDoc.GetAllocator());
	}

	if (m_Uri.has_value())
	{
		rapidjson::Value UriValue(TypeToJsonValue(m_Uri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("uri", UriValue, JsonDoc.GetAllocator());
	}

	if (m_CloudStoragePath.has_value())
	{
		rapidjson::Value CloudStoragePathValue(TypeToJsonValue(m_CloudStoragePath, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("cloudStoragePath", CloudStoragePathValue, JsonDoc.GetAllocator());
	}

	if (m_Checksum.has_value())
	{
		rapidjson::Value ChecksumValue(TypeToJsonValue(m_Checksum, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("checksum", ChecksumValue, JsonDoc.GetAllocator());
	}

	if (m_Version.has_value())
	{
		rapidjson::Value VersionValue(TypeToJsonValue(m_Version, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("version", VersionValue, JsonDoc.GetAllocator());
	}

	if (m_MimeType.has_value())
	{
		rapidjson::Value MimeTypeValue(TypeToJsonValue(m_MimeType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("mimeType", MimeTypeValue, JsonDoc.GetAllocator());
	}

	if (m_ExternalUri.has_value())
	{
		rapidjson::Value ExternalUriValue(TypeToJsonValue(m_ExternalUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("externalUri", ExternalUriValue, JsonDoc.GetAllocator());
	}

	if (m_ExternalMimeType.has_value())
	{
		rapidjson::Value ExternalMimeTypeValue(TypeToJsonValue(m_ExternalMimeType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("externalMimeType", ExternalMimeTypeValue, JsonDoc.GetAllocator());
	}

	if (m_OriginalAssetUri.has_value())
	{
		rapidjson::Value OriginalAssetUriValue(TypeToJsonValue(m_OriginalAssetUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalAssetUri", OriginalAssetUriValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_SizeInBytes.has_value())
	{
		rapidjson::Value SizeInBytesValue(TypeToJsonValue(m_SizeInBytes, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("sizeInBytes", SizeInBytesValue, JsonDoc.GetAllocator());
	}

	if (m_MaxVersions.has_value())
	{
		rapidjson::Value MaxVersionsValue(TypeToJsonValue(m_MaxVersions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("maxVersions", MaxVersionsValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedAt.has_value())
	{
		rapidjson::Value UpdatedAtValue(TypeToJsonValue(m_UpdatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedAt", UpdatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedBy.has_value())
	{
		rapidjson::Value UpdatedByValue(TypeToJsonValue(m_UpdatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedBy", UpdatedByValue, JsonDoc.GetAllocator());
	}

	if (m_IsGlobal.has_value())
	{
		rapidjson::Value IsGlobalValue(TypeToJsonValue(m_IsGlobal, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isGlobal", IsGlobalValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void AssetDetailDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AssetDetailDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("prototypeId"))
	{
		const rapidjson::Value& PrototypeIdValue = JsonDoc["prototypeId"];

		if (PrototypeIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeIdValue, m_PrototypeId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("fileName"))
	{
		const rapidjson::Value& FileNameValue = JsonDoc["fileName"];

		if (FileNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(FileNameValue, m_FileName, LogSystem);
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

	if (JsonDoc.HasMember("languageCode"))
	{
		const rapidjson::Value& LanguageCodeValue = JsonDoc["languageCode"];

		if (LanguageCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LanguageCodeValue, m_LanguageCode, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member languageCode is null!");
		}
	}

	if (JsonDoc.HasMember("assetType"))
	{
		const rapidjson::Value& AssetTypeValue = JsonDoc["assetType"];

		if (AssetTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AssetTypeValue, m_AssetType, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member assetType is null!");
		}
	}

	if (JsonDoc.HasMember("supportedPlatforms"))
	{
		const rapidjson::Value& SupportedPlatformsValue = JsonDoc["supportedPlatforms"];

		if (SupportedPlatformsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SupportedPlatformsValue, m_SupportedPlatforms, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member supportedPlatforms is null!");
		}
	}

	if (JsonDoc.HasMember("style"))
	{
		const rapidjson::Value& StyleValue = JsonDoc["style"];

		if (StyleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StyleValue, m_Style, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member style is null!");
		}
	}

	if (JsonDoc.HasMember("addressableId"))
	{
		const rapidjson::Value& AddressableIdValue = JsonDoc["addressableId"];

		if (AddressableIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AddressableIdValue, m_AddressableId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("thirdPartyReferenceId"))
	{
		const rapidjson::Value& ThirdPartyReferenceIdValue = JsonDoc["thirdPartyReferenceId"];

		if (ThirdPartyReferenceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThirdPartyReferenceIdValue, m_ThirdPartyReferenceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("uri"))
	{
		const rapidjson::Value& UriValue = JsonDoc["uri"];

		if (UriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UriValue, m_Uri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("cloudStoragePath"))
	{
		const rapidjson::Value& CloudStoragePathValue = JsonDoc["cloudStoragePath"];

		if (CloudStoragePathValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CloudStoragePathValue, m_CloudStoragePath, LogSystem);
		}
	}

	if (JsonDoc.HasMember("checksum"))
	{
		const rapidjson::Value& ChecksumValue = JsonDoc["checksum"];

		if (ChecksumValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ChecksumValue, m_Checksum, LogSystem);
		}
	}

	if (JsonDoc.HasMember("version"))
	{
		const rapidjson::Value& VersionValue = JsonDoc["version"];

		if (VersionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VersionValue, m_Version, LogSystem);
		}
	}

	if (JsonDoc.HasMember("mimeType"))
	{
		const rapidjson::Value& MimeTypeValue = JsonDoc["mimeType"];

		if (MimeTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MimeTypeValue, m_MimeType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("externalUri"))
	{
		const rapidjson::Value& ExternalUriValue = JsonDoc["externalUri"];

		if (ExternalUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExternalUriValue, m_ExternalUri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("externalMimeType"))
	{
		const rapidjson::Value& ExternalMimeTypeValue = JsonDoc["externalMimeType"];

		if (ExternalMimeTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExternalMimeTypeValue, m_ExternalMimeType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("originalAssetUri"))
	{
		const rapidjson::Value& OriginalAssetUriValue = JsonDoc["originalAssetUri"];

		if (OriginalAssetUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalAssetUriValue, m_OriginalAssetUri, LogSystem);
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

	if (JsonDoc.HasMember("sizeInBytes"))
	{
		const rapidjson::Value& SizeInBytesValue = JsonDoc["sizeInBytes"];

		if (SizeInBytesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SizeInBytesValue, m_SizeInBytes, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member sizeInBytes is null!");
		}
	}

	if (JsonDoc.HasMember("maxVersions"))
	{
		const rapidjson::Value& MaxVersionsValue = JsonDoc["maxVersions"];

		if (MaxVersionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MaxVersionsValue, m_MaxVersions, LogSystem);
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

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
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

	if (JsonDoc.HasMember("updatedBy"))
	{
		const rapidjson::Value& UpdatedByValue = JsonDoc["updatedBy"];

		if (UpdatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedByValue, m_UpdatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isGlobal"))
	{
		const rapidjson::Value& IsGlobalValue = JsonDoc["isGlobal"];

		if (IsGlobalValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsGlobalValue, m_IsGlobal, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isGlobal is null!");
		}
	}
}


utility::string_t AssetDetailDto::GetPrototypeId() const
{
	return m_PrototypeId.value();
}

bool AssetDetailDto::HasPrototypeId() const
{
	return m_PrototypeId.has_value();
}
utility::string_t AssetDetailDto::GetId() const
{
	return m_Id.value();
}

bool AssetDetailDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t AssetDetailDto::GetFileName() const
{
	return m_FileName.value();
}

bool AssetDetailDto::HasFileName() const
{
	return m_FileName.has_value();
}
utility::string_t AssetDetailDto::GetName() const
{
	return m_Name.value();
}

bool AssetDetailDto::HasName() const
{
	return m_Name.has_value();
}
void AssetDetailDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
utility::string_t AssetDetailDto::GetLanguageCode() const
{
	return m_LanguageCode.value();
}

bool AssetDetailDto::HasLanguageCode() const
{
	return m_LanguageCode.has_value();
}
void AssetDetailDto::SetLanguageCode(const utility::string_t& Value)
{
	m_LanguageCode = Value;
}
utility::string_t AssetDetailDto::GetAssetType() const
{
	return m_AssetType.value();
}

bool AssetDetailDto::HasAssetType() const
{
	return m_AssetType.has_value();
}
void AssetDetailDto::SetAssetType(const utility::string_t& Value)
{
	m_AssetType = Value;
}
const std::vector<utility::string_t>& AssetDetailDto::GetSupportedPlatforms() const
{
	return m_SupportedPlatforms.value();
}

bool AssetDetailDto::HasSupportedPlatforms() const
{
	return m_SupportedPlatforms.has_value();
}
void AssetDetailDto::SetSupportedPlatforms(const std::vector<utility::string_t>& Value)
{
	m_SupportedPlatforms = Value;
}
const std::vector<utility::string_t>& AssetDetailDto::GetStyle() const
{
	return m_Style.value();
}

bool AssetDetailDto::HasStyle() const
{
	return m_Style.has_value();
}
void AssetDetailDto::SetStyle(const std::vector<utility::string_t>& Value)
{
	m_Style = Value;
}
utility::string_t AssetDetailDto::GetAddressableId() const
{
	return m_AddressableId.value();
}

bool AssetDetailDto::HasAddressableId() const
{
	return m_AddressableId.has_value();
}
void AssetDetailDto::SetAddressableId(const utility::string_t& Value)
{
	m_AddressableId = Value;
}
utility::string_t AssetDetailDto::GetThirdPartyReferenceId() const
{
	return m_ThirdPartyReferenceId.value();
}

bool AssetDetailDto::HasThirdPartyReferenceId() const
{
	return m_ThirdPartyReferenceId.has_value();
}
void AssetDetailDto::SetThirdPartyReferenceId(const utility::string_t& Value)
{
	m_ThirdPartyReferenceId = Value;
}
utility::string_t AssetDetailDto::GetUri() const
{
	return m_Uri.value();
}

bool AssetDetailDto::HasUri() const
{
	return m_Uri.has_value();
}
utility::string_t AssetDetailDto::GetCloudStoragePath() const
{
	return m_CloudStoragePath.value();
}

bool AssetDetailDto::HasCloudStoragePath() const
{
	return m_CloudStoragePath.has_value();
}
utility::string_t AssetDetailDto::GetChecksum() const
{
	return m_Checksum.value();
}

bool AssetDetailDto::HasChecksum() const
{
	return m_Checksum.has_value();
}
utility::string_t AssetDetailDto::GetVersion() const
{
	return m_Version.value();
}

bool AssetDetailDto::HasVersion() const
{
	return m_Version.has_value();
}
utility::string_t AssetDetailDto::GetMimeType() const
{
	return m_MimeType.value();
}

bool AssetDetailDto::HasMimeType() const
{
	return m_MimeType.has_value();
}
utility::string_t AssetDetailDto::GetExternalUri() const
{
	return m_ExternalUri.value();
}

bool AssetDetailDto::HasExternalUri() const
{
	return m_ExternalUri.has_value();
}
void AssetDetailDto::SetExternalUri(const utility::string_t& Value)
{
	m_ExternalUri = Value;
}
utility::string_t AssetDetailDto::GetExternalMimeType() const
{
	return m_ExternalMimeType.value();
}

bool AssetDetailDto::HasExternalMimeType() const
{
	return m_ExternalMimeType.has_value();
}
void AssetDetailDto::SetExternalMimeType(const utility::string_t& Value)
{
	m_ExternalMimeType = Value;
}
utility::string_t AssetDetailDto::GetOriginalAssetUri() const
{
	return m_OriginalAssetUri.value();
}

bool AssetDetailDto::HasOriginalAssetUri() const
{
	return m_OriginalAssetUri.has_value();
}
void AssetDetailDto::SetOriginalAssetUri(const utility::string_t& Value)
{
	m_OriginalAssetUri = Value;
}
const std::vector<utility::string_t>& AssetDetailDto::GetTags() const
{
	return m_Tags.value();
}

bool AssetDetailDto::HasTags() const
{
	return m_Tags.has_value();
}
void AssetDetailDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
int64_t AssetDetailDto::GetSizeInBytes() const
{
	return m_SizeInBytes.value();
}

bool AssetDetailDto::HasSizeInBytes() const
{
	return m_SizeInBytes.has_value();
}
int32_t AssetDetailDto::GetMaxVersions() const
{
	return m_MaxVersions.value();
}

bool AssetDetailDto::HasMaxVersions() const
{
	return m_MaxVersions.has_value();
}
void AssetDetailDto::SetMaxVersions(int32_t Value)
{
	m_MaxVersions = Value;
}
utility::string_t AssetDetailDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool AssetDetailDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t AssetDetailDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool AssetDetailDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t AssetDetailDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool AssetDetailDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
utility::string_t AssetDetailDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool AssetDetailDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
bool AssetDetailDto::GetIsGlobal() const
{
	return m_IsGlobal.value();
}

bool AssetDetailDto::HasIsGlobal() const
{
	return m_IsGlobal.has_value();
}

CopiedAssetDetailDto::CopiedAssetDetailDto()
{
}
CopiedAssetDetailDto::~CopiedAssetDetailDto()
{
}

utility::string_t CopiedAssetDetailDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_OriginalAssetDetailId.has_value())
	{
		rapidjson::Value OriginalAssetDetailIdValue(TypeToJsonValue(m_OriginalAssetDetailId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalAssetDetailId", OriginalAssetDetailIdValue, JsonDoc.GetAllocator());
	}

	if (m_OriginalPrototypeId.has_value())
	{
		rapidjson::Value OriginalPrototypeIdValue(TypeToJsonValue(m_OriginalPrototypeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalPrototypeId", OriginalPrototypeIdValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeId.has_value())
	{
		rapidjson::Value PrototypeIdValue(TypeToJsonValue(m_PrototypeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeId", PrototypeIdValue, JsonDoc.GetAllocator());
	}

	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_FileName.has_value())
	{
		rapidjson::Value FileNameValue(TypeToJsonValue(m_FileName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("fileName", FileNameValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_LanguageCode.has_value())
	{
		rapidjson::Value LanguageCodeValue(TypeToJsonValue(m_LanguageCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("languageCode", LanguageCodeValue, JsonDoc.GetAllocator());
	}

	if (m_AssetType.has_value())
	{
		rapidjson::Value AssetTypeValue(TypeToJsonValue(m_AssetType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("assetType", AssetTypeValue, JsonDoc.GetAllocator());
	}

	if (m_SupportedPlatforms.has_value())
	{
		rapidjson::Value SupportedPlatformsValue(TypeToJsonValue(m_SupportedPlatforms, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("supportedPlatforms", SupportedPlatformsValue, JsonDoc.GetAllocator());
	}

	if (m_Style.has_value())
	{
		rapidjson::Value StyleValue(TypeToJsonValue(m_Style, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("style", StyleValue, JsonDoc.GetAllocator());
	}

	if (m_AddressableId.has_value())
	{
		rapidjson::Value AddressableIdValue(TypeToJsonValue(m_AddressableId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("addressableId", AddressableIdValue, JsonDoc.GetAllocator());
	}

	if (m_ThirdPartyReferenceId.has_value())
	{
		rapidjson::Value ThirdPartyReferenceIdValue(TypeToJsonValue(m_ThirdPartyReferenceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thirdPartyReferenceId", ThirdPartyReferenceIdValue, JsonDoc.GetAllocator());
	}

	if (m_Uri.has_value())
	{
		rapidjson::Value UriValue(TypeToJsonValue(m_Uri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("uri", UriValue, JsonDoc.GetAllocator());
	}

	if (m_CloudStoragePath.has_value())
	{
		rapidjson::Value CloudStoragePathValue(TypeToJsonValue(m_CloudStoragePath, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("cloudStoragePath", CloudStoragePathValue, JsonDoc.GetAllocator());
	}

	if (m_Checksum.has_value())
	{
		rapidjson::Value ChecksumValue(TypeToJsonValue(m_Checksum, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("checksum", ChecksumValue, JsonDoc.GetAllocator());
	}

	if (m_Version.has_value())
	{
		rapidjson::Value VersionValue(TypeToJsonValue(m_Version, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("version", VersionValue, JsonDoc.GetAllocator());
	}

	if (m_MimeType.has_value())
	{
		rapidjson::Value MimeTypeValue(TypeToJsonValue(m_MimeType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("mimeType", MimeTypeValue, JsonDoc.GetAllocator());
	}

	if (m_ExternalUri.has_value())
	{
		rapidjson::Value ExternalUriValue(TypeToJsonValue(m_ExternalUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("externalUri", ExternalUriValue, JsonDoc.GetAllocator());
	}

	if (m_ExternalMimeType.has_value())
	{
		rapidjson::Value ExternalMimeTypeValue(TypeToJsonValue(m_ExternalMimeType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("externalMimeType", ExternalMimeTypeValue, JsonDoc.GetAllocator());
	}

	if (m_OriginalAssetUri.has_value())
	{
		rapidjson::Value OriginalAssetUriValue(TypeToJsonValue(m_OriginalAssetUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalAssetUri", OriginalAssetUriValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_SizeInBytes.has_value())
	{
		rapidjson::Value SizeInBytesValue(TypeToJsonValue(m_SizeInBytes, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("sizeInBytes", SizeInBytesValue, JsonDoc.GetAllocator());
	}

	if (m_MaxVersions.has_value())
	{
		rapidjson::Value MaxVersionsValue(TypeToJsonValue(m_MaxVersions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("maxVersions", MaxVersionsValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedAt.has_value())
	{
		rapidjson::Value UpdatedAtValue(TypeToJsonValue(m_UpdatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedAt", UpdatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedBy.has_value())
	{
		rapidjson::Value UpdatedByValue(TypeToJsonValue(m_UpdatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedBy", UpdatedByValue, JsonDoc.GetAllocator());
	}

	if (m_IsGlobal.has_value())
	{
		rapidjson::Value IsGlobalValue(TypeToJsonValue(m_IsGlobal, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isGlobal", IsGlobalValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void CopiedAssetDetailDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "CopiedAssetDetailDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("originalAssetDetailId"))
	{
		const rapidjson::Value& OriginalAssetDetailIdValue = JsonDoc["originalAssetDetailId"];

		if (OriginalAssetDetailIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalAssetDetailIdValue, m_OriginalAssetDetailId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("originalPrototypeId"))
	{
		const rapidjson::Value& OriginalPrototypeIdValue = JsonDoc["originalPrototypeId"];

		if (OriginalPrototypeIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalPrototypeIdValue, m_OriginalPrototypeId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("prototypeId"))
	{
		const rapidjson::Value& PrototypeIdValue = JsonDoc["prototypeId"];

		if (PrototypeIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeIdValue, m_PrototypeId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("id"))
	{
		const rapidjson::Value& IdValue = JsonDoc["id"];

		if (IdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdValue, m_Id, LogSystem);
		}
	}

	if (JsonDoc.HasMember("fileName"))
	{
		const rapidjson::Value& FileNameValue = JsonDoc["fileName"];

		if (FileNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(FileNameValue, m_FileName, LogSystem);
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

	if (JsonDoc.HasMember("languageCode"))
	{
		const rapidjson::Value& LanguageCodeValue = JsonDoc["languageCode"];

		if (LanguageCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LanguageCodeValue, m_LanguageCode, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member languageCode is null!");
		}
	}

	if (JsonDoc.HasMember("assetType"))
	{
		const rapidjson::Value& AssetTypeValue = JsonDoc["assetType"];

		if (AssetTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AssetTypeValue, m_AssetType, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member assetType is null!");
		}
	}

	if (JsonDoc.HasMember("supportedPlatforms"))
	{
		const rapidjson::Value& SupportedPlatformsValue = JsonDoc["supportedPlatforms"];

		if (SupportedPlatformsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SupportedPlatformsValue, m_SupportedPlatforms, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member supportedPlatforms is null!");
		}
	}

	if (JsonDoc.HasMember("style"))
	{
		const rapidjson::Value& StyleValue = JsonDoc["style"];

		if (StyleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StyleValue, m_Style, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member style is null!");
		}
	}

	if (JsonDoc.HasMember("addressableId"))
	{
		const rapidjson::Value& AddressableIdValue = JsonDoc["addressableId"];

		if (AddressableIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AddressableIdValue, m_AddressableId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("thirdPartyReferenceId"))
	{
		const rapidjson::Value& ThirdPartyReferenceIdValue = JsonDoc["thirdPartyReferenceId"];

		if (ThirdPartyReferenceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThirdPartyReferenceIdValue, m_ThirdPartyReferenceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("uri"))
	{
		const rapidjson::Value& UriValue = JsonDoc["uri"];

		if (UriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UriValue, m_Uri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("cloudStoragePath"))
	{
		const rapidjson::Value& CloudStoragePathValue = JsonDoc["cloudStoragePath"];

		if (CloudStoragePathValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CloudStoragePathValue, m_CloudStoragePath, LogSystem);
		}
	}

	if (JsonDoc.HasMember("checksum"))
	{
		const rapidjson::Value& ChecksumValue = JsonDoc["checksum"];

		if (ChecksumValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ChecksumValue, m_Checksum, LogSystem);
		}
	}

	if (JsonDoc.HasMember("version"))
	{
		const rapidjson::Value& VersionValue = JsonDoc["version"];

		if (VersionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VersionValue, m_Version, LogSystem);
		}
	}

	if (JsonDoc.HasMember("mimeType"))
	{
		const rapidjson::Value& MimeTypeValue = JsonDoc["mimeType"];

		if (MimeTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MimeTypeValue, m_MimeType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("externalUri"))
	{
		const rapidjson::Value& ExternalUriValue = JsonDoc["externalUri"];

		if (ExternalUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExternalUriValue, m_ExternalUri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("externalMimeType"))
	{
		const rapidjson::Value& ExternalMimeTypeValue = JsonDoc["externalMimeType"];

		if (ExternalMimeTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExternalMimeTypeValue, m_ExternalMimeType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("originalAssetUri"))
	{
		const rapidjson::Value& OriginalAssetUriValue = JsonDoc["originalAssetUri"];

		if (OriginalAssetUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalAssetUriValue, m_OriginalAssetUri, LogSystem);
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

	if (JsonDoc.HasMember("sizeInBytes"))
	{
		const rapidjson::Value& SizeInBytesValue = JsonDoc["sizeInBytes"];

		if (SizeInBytesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SizeInBytesValue, m_SizeInBytes, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member sizeInBytes is null!");
		}
	}

	if (JsonDoc.HasMember("maxVersions"))
	{
		const rapidjson::Value& MaxVersionsValue = JsonDoc["maxVersions"];

		if (MaxVersionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MaxVersionsValue, m_MaxVersions, LogSystem);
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

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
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

	if (JsonDoc.HasMember("updatedBy"))
	{
		const rapidjson::Value& UpdatedByValue = JsonDoc["updatedBy"];

		if (UpdatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedByValue, m_UpdatedBy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isGlobal"))
	{
		const rapidjson::Value& IsGlobalValue = JsonDoc["isGlobal"];

		if (IsGlobalValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsGlobalValue, m_IsGlobal, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isGlobal is null!");
		}
	}
}


utility::string_t CopiedAssetDetailDto::GetOriginalAssetDetailId() const
{
	return m_OriginalAssetDetailId.value();
}

bool CopiedAssetDetailDto::HasOriginalAssetDetailId() const
{
	return m_OriginalAssetDetailId.has_value();
}
utility::string_t CopiedAssetDetailDto::GetOriginalPrototypeId() const
{
	return m_OriginalPrototypeId.value();
}

bool CopiedAssetDetailDto::HasOriginalPrototypeId() const
{
	return m_OriginalPrototypeId.has_value();
}
utility::string_t CopiedAssetDetailDto::GetPrototypeId() const
{
	return m_PrototypeId.value();
}

bool CopiedAssetDetailDto::HasPrototypeId() const
{
	return m_PrototypeId.has_value();
}
utility::string_t CopiedAssetDetailDto::GetId() const
{
	return m_Id.value();
}

bool CopiedAssetDetailDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t CopiedAssetDetailDto::GetFileName() const
{
	return m_FileName.value();
}

bool CopiedAssetDetailDto::HasFileName() const
{
	return m_FileName.has_value();
}
utility::string_t CopiedAssetDetailDto::GetName() const
{
	return m_Name.value();
}

bool CopiedAssetDetailDto::HasName() const
{
	return m_Name.has_value();
}
void CopiedAssetDetailDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
utility::string_t CopiedAssetDetailDto::GetLanguageCode() const
{
	return m_LanguageCode.value();
}

bool CopiedAssetDetailDto::HasLanguageCode() const
{
	return m_LanguageCode.has_value();
}
void CopiedAssetDetailDto::SetLanguageCode(const utility::string_t& Value)
{
	m_LanguageCode = Value;
}
utility::string_t CopiedAssetDetailDto::GetAssetType() const
{
	return m_AssetType.value();
}

bool CopiedAssetDetailDto::HasAssetType() const
{
	return m_AssetType.has_value();
}
void CopiedAssetDetailDto::SetAssetType(const utility::string_t& Value)
{
	m_AssetType = Value;
}
const std::vector<utility::string_t>& CopiedAssetDetailDto::GetSupportedPlatforms() const
{
	return m_SupportedPlatforms.value();
}

bool CopiedAssetDetailDto::HasSupportedPlatforms() const
{
	return m_SupportedPlatforms.has_value();
}
void CopiedAssetDetailDto::SetSupportedPlatforms(const std::vector<utility::string_t>& Value)
{
	m_SupportedPlatforms = Value;
}
const std::vector<utility::string_t>& CopiedAssetDetailDto::GetStyle() const
{
	return m_Style.value();
}

bool CopiedAssetDetailDto::HasStyle() const
{
	return m_Style.has_value();
}
void CopiedAssetDetailDto::SetStyle(const std::vector<utility::string_t>& Value)
{
	m_Style = Value;
}
utility::string_t CopiedAssetDetailDto::GetAddressableId() const
{
	return m_AddressableId.value();
}

bool CopiedAssetDetailDto::HasAddressableId() const
{
	return m_AddressableId.has_value();
}
void CopiedAssetDetailDto::SetAddressableId(const utility::string_t& Value)
{
	m_AddressableId = Value;
}
utility::string_t CopiedAssetDetailDto::GetThirdPartyReferenceId() const
{
	return m_ThirdPartyReferenceId.value();
}

bool CopiedAssetDetailDto::HasThirdPartyReferenceId() const
{
	return m_ThirdPartyReferenceId.has_value();
}
void CopiedAssetDetailDto::SetThirdPartyReferenceId(const utility::string_t& Value)
{
	m_ThirdPartyReferenceId = Value;
}
utility::string_t CopiedAssetDetailDto::GetUri() const
{
	return m_Uri.value();
}

bool CopiedAssetDetailDto::HasUri() const
{
	return m_Uri.has_value();
}
utility::string_t CopiedAssetDetailDto::GetCloudStoragePath() const
{
	return m_CloudStoragePath.value();
}

bool CopiedAssetDetailDto::HasCloudStoragePath() const
{
	return m_CloudStoragePath.has_value();
}
utility::string_t CopiedAssetDetailDto::GetChecksum() const
{
	return m_Checksum.value();
}

bool CopiedAssetDetailDto::HasChecksum() const
{
	return m_Checksum.has_value();
}
utility::string_t CopiedAssetDetailDto::GetVersion() const
{
	return m_Version.value();
}

bool CopiedAssetDetailDto::HasVersion() const
{
	return m_Version.has_value();
}
utility::string_t CopiedAssetDetailDto::GetMimeType() const
{
	return m_MimeType.value();
}

bool CopiedAssetDetailDto::HasMimeType() const
{
	return m_MimeType.has_value();
}
utility::string_t CopiedAssetDetailDto::GetExternalUri() const
{
	return m_ExternalUri.value();
}

bool CopiedAssetDetailDto::HasExternalUri() const
{
	return m_ExternalUri.has_value();
}
void CopiedAssetDetailDto::SetExternalUri(const utility::string_t& Value)
{
	m_ExternalUri = Value;
}
utility::string_t CopiedAssetDetailDto::GetExternalMimeType() const
{
	return m_ExternalMimeType.value();
}

bool CopiedAssetDetailDto::HasExternalMimeType() const
{
	return m_ExternalMimeType.has_value();
}
void CopiedAssetDetailDto::SetExternalMimeType(const utility::string_t& Value)
{
	m_ExternalMimeType = Value;
}
utility::string_t CopiedAssetDetailDto::GetOriginalAssetUri() const
{
	return m_OriginalAssetUri.value();
}

bool CopiedAssetDetailDto::HasOriginalAssetUri() const
{
	return m_OriginalAssetUri.has_value();
}
void CopiedAssetDetailDto::SetOriginalAssetUri(const utility::string_t& Value)
{
	m_OriginalAssetUri = Value;
}
const std::vector<utility::string_t>& CopiedAssetDetailDto::GetTags() const
{
	return m_Tags.value();
}

bool CopiedAssetDetailDto::HasTags() const
{
	return m_Tags.has_value();
}
void CopiedAssetDetailDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
int64_t CopiedAssetDetailDto::GetSizeInBytes() const
{
	return m_SizeInBytes.value();
}

bool CopiedAssetDetailDto::HasSizeInBytes() const
{
	return m_SizeInBytes.has_value();
}
int32_t CopiedAssetDetailDto::GetMaxVersions() const
{
	return m_MaxVersions.value();
}

bool CopiedAssetDetailDto::HasMaxVersions() const
{
	return m_MaxVersions.has_value();
}
void CopiedAssetDetailDto::SetMaxVersions(int32_t Value)
{
	m_MaxVersions = Value;
}
utility::string_t CopiedAssetDetailDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool CopiedAssetDetailDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t CopiedAssetDetailDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool CopiedAssetDetailDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t CopiedAssetDetailDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool CopiedAssetDetailDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
utility::string_t CopiedAssetDetailDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool CopiedAssetDetailDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
bool CopiedAssetDetailDto::GetIsGlobal() const
{
	return m_IsGlobal.value();
}

bool CopiedAssetDetailDto::HasIsGlobal() const
{
	return m_IsGlobal.has_value();
}

CopiedPrototypeDto::CopiedPrototypeDto()
{
}
CopiedPrototypeDto::~CopiedPrototypeDto()
{
}

utility::string_t CopiedPrototypeDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_OriginalPrototypeId.has_value())
	{
		rapidjson::Value OriginalPrototypeIdValue(TypeToJsonValue(m_OriginalPrototypeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalPrototypeId", OriginalPrototypeIdValue, JsonDoc.GetAllocator());
	}

	if (m_OriginalParentId.has_value())
	{
		rapidjson::Value OriginalParentIdValue(TypeToJsonValue(m_OriginalParentId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalParentId", OriginalParentIdValue, JsonDoc.GetAllocator());
	}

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

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_Metadata.has_value())
	{
		rapidjson::Value MetadataValue(TypeToJsonValue(m_Metadata, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("metadata", MetadataValue, JsonDoc.GetAllocator());
	}

	if (m_UiStrings.has_value())
	{
		rapidjson::Value UiStringsValue(TypeToJsonValue(m_UiStrings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("uiStrings", UiStringsValue, JsonDoc.GetAllocator());
	}

	if (m_State.has_value())
	{
		rapidjson::Value StateValue(TypeToJsonValue(m_State, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("state", StateValue, JsonDoc.GetAllocator());
	}

	if (m_PointOfInterestId.has_value())
	{
		rapidjson::Value PointOfInterestIdValue(TypeToJsonValue(m_PointOfInterestId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("pointOfInterestId", PointOfInterestIdValue, JsonDoc.GetAllocator());
	}

	if (m_ParentId.has_value())
	{
		rapidjson::Value ParentIdValue(TypeToJsonValue(m_ParentId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("parentId", ParentIdValue, JsonDoc.GetAllocator());
	}

	if (m_GroupIds.has_value())
	{
		rapidjson::Value GroupIdsValue(TypeToJsonValue(m_GroupIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupIds", GroupIdsValue, JsonDoc.GetAllocator());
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

	if (m_Highlander.has_value())
	{
		rapidjson::Value HighlanderValue(TypeToJsonValue(m_Highlander, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("highlander", HighlanderValue, JsonDoc.GetAllocator());
	}

	if (m_Type.has_value())
	{
		rapidjson::Value TypeValue(TypeToJsonValue(m_Type, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("type", TypeValue, JsonDoc.GetAllocator());
	}

	if (m_SystemOwned.has_value())
	{
		rapidjson::Value SystemOwnedValue(TypeToJsonValue(m_SystemOwned, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("systemOwned", SystemOwnedValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeOwnerId.has_value())
	{
		rapidjson::Value PrototypeOwnerIdValue(TypeToJsonValue(m_PrototypeOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeOwnerId", PrototypeOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_IsGlobal.has_value())
	{
		rapidjson::Value IsGlobalValue(TypeToJsonValue(m_IsGlobal, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isGlobal", IsGlobalValue, JsonDoc.GetAllocator());
	}

	if (m_ReadAccess.has_value())
	{
		rapidjson::Value ReadAccessValue(TypeToJsonValue(m_ReadAccess, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("readAccess", ReadAccessValue, JsonDoc.GetAllocator());
	}

	if (m_WriteAccess.has_value())
	{
		rapidjson::Value WriteAccessValue(TypeToJsonValue(m_WriteAccess, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("writeAccess", WriteAccessValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void CopiedPrototypeDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "CopiedPrototypeDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("originalPrototypeId"))
	{
		const rapidjson::Value& OriginalPrototypeIdValue = JsonDoc["originalPrototypeId"];

		if (OriginalPrototypeIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalPrototypeIdValue, m_OriginalPrototypeId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("originalParentId"))
	{
		const rapidjson::Value& OriginalParentIdValue = JsonDoc["originalParentId"];

		if (OriginalParentIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalParentIdValue, m_OriginalParentId, LogSystem);
		}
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
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member name is null!");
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

	if (JsonDoc.HasMember("metadata"))
	{
		const rapidjson::Value& MetadataValue = JsonDoc["metadata"];

		if (MetadataValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MetadataValue, m_Metadata, LogSystem);
		}
	}

	if (JsonDoc.HasMember("uiStrings"))
	{
		const rapidjson::Value& UiStringsValue = JsonDoc["uiStrings"];

		if (UiStringsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UiStringsValue, m_UiStrings, LogSystem);
		}
	}

	if (JsonDoc.HasMember("state"))
	{
		const rapidjson::Value& StateValue = JsonDoc["state"];

		if (StateValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StateValue, m_State, LogSystem);
		}
	}

	if (JsonDoc.HasMember("pointOfInterestId"))
	{
		const rapidjson::Value& PointOfInterestIdValue = JsonDoc["pointOfInterestId"];

		if (PointOfInterestIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PointOfInterestIdValue, m_PointOfInterestId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("parentId"))
	{
		const rapidjson::Value& ParentIdValue = JsonDoc["parentId"];

		if (ParentIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ParentIdValue, m_ParentId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("groupIds"))
	{
		const rapidjson::Value& GroupIdsValue = JsonDoc["groupIds"];

		if (GroupIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupIdsValue, m_GroupIds, LogSystem);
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

	if (JsonDoc.HasMember("highlander"))
	{
		const rapidjson::Value& HighlanderValue = JsonDoc["highlander"];

		if (HighlanderValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(HighlanderValue, m_Highlander, LogSystem);
		}
	}

	if (JsonDoc.HasMember("type"))
	{
		const rapidjson::Value& TypeValue = JsonDoc["type"];

		if (TypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TypeValue, m_Type, LogSystem);
		}
	}

	if (JsonDoc.HasMember("systemOwned"))
	{
		const rapidjson::Value& SystemOwnedValue = JsonDoc["systemOwned"];

		if (SystemOwnedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SystemOwnedValue, m_SystemOwned, LogSystem);
		}
	}

	if (JsonDoc.HasMember("prototypeOwnerId"))
	{
		const rapidjson::Value& PrototypeOwnerIdValue = JsonDoc["prototypeOwnerId"];

		if (PrototypeOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeOwnerIdValue, m_PrototypeOwnerId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isGlobal"))
	{
		const rapidjson::Value& IsGlobalValue = JsonDoc["isGlobal"];

		if (IsGlobalValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsGlobalValue, m_IsGlobal, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isGlobal is null!");
		}
	}

	if (JsonDoc.HasMember("readAccess"))
	{
		const rapidjson::Value& ReadAccessValue = JsonDoc["readAccess"];

		if (ReadAccessValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReadAccessValue, m_ReadAccess, LogSystem);
		}
	}

	if (JsonDoc.HasMember("writeAccess"))
	{
		const rapidjson::Value& WriteAccessValue = JsonDoc["writeAccess"];

		if (WriteAccessValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(WriteAccessValue, m_WriteAccess, LogSystem);
		}
	}
}


utility::string_t CopiedPrototypeDto::GetOriginalPrototypeId() const
{
	return m_OriginalPrototypeId.value();
}

bool CopiedPrototypeDto::HasOriginalPrototypeId() const
{
	return m_OriginalPrototypeId.has_value();
}
utility::string_t CopiedPrototypeDto::GetOriginalParentId() const
{
	return m_OriginalParentId.value();
}

bool CopiedPrototypeDto::HasOriginalParentId() const
{
	return m_OriginalParentId.has_value();
}
utility::string_t CopiedPrototypeDto::GetId() const
{
	return m_Id.value();
}

bool CopiedPrototypeDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t CopiedPrototypeDto::GetName() const
{
	return m_Name.value();
}

bool CopiedPrototypeDto::HasName() const
{
	return m_Name.has_value();
}
void CopiedPrototypeDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
const std::vector<utility::string_t>& CopiedPrototypeDto::GetTags() const
{
	return m_Tags.value();
}

bool CopiedPrototypeDto::HasTags() const
{
	return m_Tags.has_value();
}
void CopiedPrototypeDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
const std::map<utility::string_t, utility::string_t>& CopiedPrototypeDto::GetMetadata() const
{
	return m_Metadata.value();
}

bool CopiedPrototypeDto::HasMetadata() const
{
	return m_Metadata.has_value();
}
void CopiedPrototypeDto::SetMetadata(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Metadata = Value;
}
const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& CopiedPrototypeDto::GetUiStrings() const
{
	return m_UiStrings.value();
}

bool CopiedPrototypeDto::HasUiStrings() const
{
	return m_UiStrings.has_value();
}
void CopiedPrototypeDto::SetUiStrings(const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& Value)
{
	m_UiStrings = Value;
}
const std::map<utility::string_t, utility::string_t>& CopiedPrototypeDto::GetState() const
{
	return m_State.value();
}

bool CopiedPrototypeDto::HasState() const
{
	return m_State.has_value();
}
void CopiedPrototypeDto::SetState(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_State = Value;
}
utility::string_t CopiedPrototypeDto::GetPointOfInterestId() const
{
	return m_PointOfInterestId.value();
}

bool CopiedPrototypeDto::HasPointOfInterestId() const
{
	return m_PointOfInterestId.has_value();
}
void CopiedPrototypeDto::SetPointOfInterestId(const utility::string_t& Value)
{
	m_PointOfInterestId = Value;
}
utility::string_t CopiedPrototypeDto::GetParentId() const
{
	return m_ParentId.value();
}

bool CopiedPrototypeDto::HasParentId() const
{
	return m_ParentId.has_value();
}
void CopiedPrototypeDto::SetParentId(const utility::string_t& Value)
{
	m_ParentId = Value;
}
const std::vector<utility::string_t>& CopiedPrototypeDto::GetGroupIds() const
{
	return m_GroupIds.value();
}

bool CopiedPrototypeDto::HasGroupIds() const
{
	return m_GroupIds.has_value();
}
void CopiedPrototypeDto::SetGroupIds(const std::vector<utility::string_t>& Value)
{
	m_GroupIds = Value;
}
utility::string_t CopiedPrototypeDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool CopiedPrototypeDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t CopiedPrototypeDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool CopiedPrototypeDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t CopiedPrototypeDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool CopiedPrototypeDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
utility::string_t CopiedPrototypeDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool CopiedPrototypeDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
bool CopiedPrototypeDto::GetHighlander() const
{
	return m_Highlander.value();
}

bool CopiedPrototypeDto::HasHighlander() const
{
	return m_Highlander.has_value();
}
void CopiedPrototypeDto::SetHighlander(const bool& Value)
{
	m_Highlander = Value;
}
utility::string_t CopiedPrototypeDto::GetType() const
{
	return m_Type.value();
}

bool CopiedPrototypeDto::HasType() const
{
	return m_Type.has_value();
}
void CopiedPrototypeDto::SetType(const utility::string_t& Value)
{
	m_Type = Value;
}
bool CopiedPrototypeDto::GetSystemOwned() const
{
	return m_SystemOwned.value();
}

bool CopiedPrototypeDto::HasSystemOwned() const
{
	return m_SystemOwned.has_value();
}
void CopiedPrototypeDto::SetSystemOwned(const bool& Value)
{
	m_SystemOwned = Value;
}
utility::string_t CopiedPrototypeDto::GetPrototypeOwnerId() const
{
	return m_PrototypeOwnerId.value();
}

bool CopiedPrototypeDto::HasPrototypeOwnerId() const
{
	return m_PrototypeOwnerId.has_value();
}
void CopiedPrototypeDto::SetPrototypeOwnerId(const utility::string_t& Value)
{
	m_PrototypeOwnerId = Value;
}
bool CopiedPrototypeDto::GetIsGlobal() const
{
	return m_IsGlobal.value();
}

bool CopiedPrototypeDto::HasIsGlobal() const
{
	return m_IsGlobal.has_value();
}
void CopiedPrototypeDto::SetIsGlobal(const bool& Value)
{
	m_IsGlobal = Value;
}
const std::vector<utility::string_t>& CopiedPrototypeDto::GetReadAccess() const
{
	return m_ReadAccess.value();
}

bool CopiedPrototypeDto::HasReadAccess() const
{
	return m_ReadAccess.has_value();
}
void CopiedPrototypeDto::SetReadAccess(const std::vector<utility::string_t>& Value)
{
	m_ReadAccess = Value;
}
const std::vector<utility::string_t>& CopiedPrototypeDto::GetWriteAccess() const
{
	return m_WriteAccess.value();
}

bool CopiedPrototypeDto::HasWriteAccess() const
{
	return m_WriteAccess.has_value();
}
void CopiedPrototypeDto::SetWriteAccess(const std::vector<utility::string_t>& Value)
{
	m_WriteAccess = Value;
}

CopyPrototypesResult::CopyPrototypesResult()
{
}
CopyPrototypesResult::~CopyPrototypesResult()
{
}

utility::string_t CopyPrototypesResult::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Prototypes.has_value())
	{
		rapidjson::Value PrototypesValue(TypeToJsonValue(m_Prototypes, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypes", PrototypesValue, JsonDoc.GetAllocator());
	}

	if (m_AssetDetails.has_value())
	{
		rapidjson::Value AssetDetailsValue(TypeToJsonValue(m_AssetDetails, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("assetDetails", AssetDetailsValue, JsonDoc.GetAllocator());
	}

	if (m_IdLookup.has_value())
	{
		rapidjson::Value IdLookupValue(TypeToJsonValue(m_IdLookup, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("idLookup", IdLookupValue, JsonDoc.GetAllocator());
	}

	if (m_AsyncProcessing.has_value())
	{
		rapidjson::Value AsyncProcessingValue(TypeToJsonValue(m_AsyncProcessing, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("asyncProcessing", AsyncProcessingValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void CopyPrototypesResult::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "CopyPrototypesResult::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("prototypes"))
	{
		const rapidjson::Value& PrototypesValue = JsonDoc["prototypes"];

		if (PrototypesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypesValue, m_Prototypes, LogSystem);
		}
	}

	if (JsonDoc.HasMember("assetDetails"))
	{
		const rapidjson::Value& AssetDetailsValue = JsonDoc["assetDetails"];

		if (AssetDetailsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AssetDetailsValue, m_AssetDetails, LogSystem);
		}
	}

	if (JsonDoc.HasMember("idLookup"))
	{
		const rapidjson::Value& IdLookupValue = JsonDoc["idLookup"];

		if (IdLookupValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdLookupValue, m_IdLookup, LogSystem);
		}
	}

	if (JsonDoc.HasMember("asyncProcessing"))
	{
		const rapidjson::Value& AsyncProcessingValue = JsonDoc["asyncProcessing"];

		if (AsyncProcessingValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AsyncProcessingValue, m_AsyncProcessing, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member asyncProcessing is null!");
		}
	}
}


const std::vector<std::shared_ptr<CopiedPrototypeDto>>& CopyPrototypesResult::GetPrototypes() const
{
	return m_Prototypes.value();
}

bool CopyPrototypesResult::HasPrototypes() const
{
	return m_Prototypes.has_value();
}
void CopyPrototypesResult::SetPrototypes(const std::vector<std::shared_ptr<CopiedPrototypeDto>>& Value)
{
	m_Prototypes = Value;
}
const std::vector<std::shared_ptr<CopiedAssetDetailDto>>& CopyPrototypesResult::GetAssetDetails() const
{
	return m_AssetDetails.value();
}

bool CopyPrototypesResult::HasAssetDetails() const
{
	return m_AssetDetails.has_value();
}
void CopyPrototypesResult::SetAssetDetails(const std::vector<std::shared_ptr<CopiedAssetDetailDto>>& Value)
{
	m_AssetDetails = Value;
}
const std::map<utility::string_t, utility::string_t>& CopyPrototypesResult::GetIdLookup() const
{
	return m_IdLookup.value();
}

bool CopyPrototypesResult::HasIdLookup() const
{
	return m_IdLookup.has_value();
}
void CopyPrototypesResult::SetIdLookup(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_IdLookup = Value;
}
bool CopyPrototypesResult::GetAsyncProcessing() const
{
	return m_AsyncProcessing.value();
}

bool CopyPrototypesResult::HasAsyncProcessing() const
{
	return m_AsyncProcessing.has_value();
}
void CopyPrototypesResult::SetAsyncProcessing(const bool& Value)
{
	m_AsyncProcessing = Value;
}

DuplicateGroupPrototypesOptions::DuplicateGroupPrototypesOptions()
{
}
DuplicateGroupPrototypesOptions::~DuplicateGroupPrototypesOptions()
{
}

utility::string_t DuplicateGroupPrototypesOptions::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_OriginalGroupId.has_value())
	{
		rapidjson::Value OriginalGroupIdValue(TypeToJsonValue(m_OriginalGroupId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("originalGroupId", OriginalGroupIdValue, JsonDoc.GetAllocator());
	}

	if (m_NewGroupId.has_value())
	{
		rapidjson::Value NewGroupIdValue(TypeToJsonValue(m_NewGroupId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("newGroupId", NewGroupIdValue, JsonDoc.GetAllocator());
	}

	if (m_AdditionalFilters.has_value())
	{
		rapidjson::Value AdditionalFiltersValue(TypeToJsonValue(m_AdditionalFilters, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("additionalFilters", AdditionalFiltersValue, JsonDoc.GetAllocator());
	}

	if (m_AsyncCall.has_value())
	{
		rapidjson::Value AsyncCallValue(TypeToJsonValue(m_AsyncCall, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("asyncCall", AsyncCallValue, JsonDoc.GetAllocator());
	}

	if (m_OnBehalfOf.has_value())
	{
		rapidjson::Value OnBehalfOfValue(TypeToJsonValue(m_OnBehalfOf, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("onBehalfOf", OnBehalfOfValue, JsonDoc.GetAllocator());
	}

	if (m_ShallowCopy.has_value())
	{
		rapidjson::Value ShallowCopyValue(TypeToJsonValue(m_ShallowCopy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("shallowCopy", ShallowCopyValue, JsonDoc.GetAllocator());
	}

	if (m_IncludeMusubiGeneratedAssets.has_value())
	{
		rapidjson::Value IncludeMusubiGeneratedAssetsValue(TypeToJsonValue(m_IncludeMusubiGeneratedAssets, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("includeMusubiGeneratedAssets", IncludeMusubiGeneratedAssetsValue, JsonDoc.GetAllocator());
	}

	if (m_CoalescenceId.has_value())
	{
		rapidjson::Value CoalescenceIdValue(TypeToJsonValue(m_CoalescenceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("coalescenceId", CoalescenceIdValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void DuplicateGroupPrototypesOptions::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "DuplicateGroupPrototypesOptions::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("originalGroupId"))
	{
		const rapidjson::Value& OriginalGroupIdValue = JsonDoc["originalGroupId"];

		if (OriginalGroupIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OriginalGroupIdValue, m_OriginalGroupId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("newGroupId"))
	{
		const rapidjson::Value& NewGroupIdValue = JsonDoc["newGroupId"];

		if (NewGroupIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NewGroupIdValue, m_NewGroupId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("additionalFilters"))
	{
		const rapidjson::Value& AdditionalFiltersValue = JsonDoc["additionalFilters"];

		if (AdditionalFiltersValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AdditionalFiltersValue, m_AdditionalFilters, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member additionalFilters is null!");
		}
	}

	if (JsonDoc.HasMember("asyncCall"))
	{
		const rapidjson::Value& AsyncCallValue = JsonDoc["asyncCall"];

		if (AsyncCallValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AsyncCallValue, m_AsyncCall, LogSystem);
		}
	}

	if (JsonDoc.HasMember("onBehalfOf"))
	{
		const rapidjson::Value& OnBehalfOfValue = JsonDoc["onBehalfOf"];

		if (OnBehalfOfValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OnBehalfOfValue, m_OnBehalfOf, LogSystem);
		}
	}

	if (JsonDoc.HasMember("shallowCopy"))
	{
		const rapidjson::Value& ShallowCopyValue = JsonDoc["shallowCopy"];

		if (ShallowCopyValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ShallowCopyValue, m_ShallowCopy, LogSystem);
		}
	}

	if (JsonDoc.HasMember("includeMusubiGeneratedAssets"))
	{
		const rapidjson::Value& IncludeMusubiGeneratedAssetsValue = JsonDoc["includeMusubiGeneratedAssets"];

		if (IncludeMusubiGeneratedAssetsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IncludeMusubiGeneratedAssetsValue, m_IncludeMusubiGeneratedAssets, LogSystem);
		}
	}

	if (JsonDoc.HasMember("coalescenceId"))
	{
		const rapidjson::Value& CoalescenceIdValue = JsonDoc["coalescenceId"];

		if (CoalescenceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CoalescenceIdValue, m_CoalescenceId, LogSystem);
		}
	}
}


utility::string_t DuplicateGroupPrototypesOptions::GetOriginalGroupId() const
{
	return m_OriginalGroupId.value();
}

bool DuplicateGroupPrototypesOptions::HasOriginalGroupId() const
{
	return m_OriginalGroupId.has_value();
}
void DuplicateGroupPrototypesOptions::SetOriginalGroupId(const utility::string_t& Value)
{
	m_OriginalGroupId = Value;
}
utility::string_t DuplicateGroupPrototypesOptions::GetNewGroupId() const
{
	return m_NewGroupId.value();
}

bool DuplicateGroupPrototypesOptions::HasNewGroupId() const
{
	return m_NewGroupId.has_value();
}
void DuplicateGroupPrototypesOptions::SetNewGroupId(const utility::string_t& Value)
{
	m_NewGroupId = Value;
}
std::shared_ptr<PrototypeFilters> DuplicateGroupPrototypesOptions::GetAdditionalFilters() const
{
	return m_AdditionalFilters.value();
}

bool DuplicateGroupPrototypesOptions::HasAdditionalFilters() const
{
	return m_AdditionalFilters.has_value();
}
void DuplicateGroupPrototypesOptions::SetAdditionalFilters(const std::shared_ptr<PrototypeFilters>& Value)
{
	m_AdditionalFilters = Value;
}
bool DuplicateGroupPrototypesOptions::GetAsyncCall() const
{
	return m_AsyncCall.value();
}

bool DuplicateGroupPrototypesOptions::HasAsyncCall() const
{
	return m_AsyncCall.has_value();
}
void DuplicateGroupPrototypesOptions::SetAsyncCall(const bool& Value)
{
	m_AsyncCall = Value;
}
utility::string_t DuplicateGroupPrototypesOptions::GetOnBehalfOf() const
{
	return m_OnBehalfOf.value();
}

bool DuplicateGroupPrototypesOptions::HasOnBehalfOf() const
{
	return m_OnBehalfOf.has_value();
}
void DuplicateGroupPrototypesOptions::SetOnBehalfOf(const utility::string_t& Value)
{
	m_OnBehalfOf = Value;
}
bool DuplicateGroupPrototypesOptions::GetShallowCopy() const
{
	return m_ShallowCopy.value();
}

bool DuplicateGroupPrototypesOptions::HasShallowCopy() const
{
	return m_ShallowCopy.has_value();
}
void DuplicateGroupPrototypesOptions::SetShallowCopy(const bool& Value)
{
	m_ShallowCopy = Value;
}
bool DuplicateGroupPrototypesOptions::GetIncludeMusubiGeneratedAssets() const
{
	return m_IncludeMusubiGeneratedAssets.value();
}

bool DuplicateGroupPrototypesOptions::HasIncludeMusubiGeneratedAssets() const
{
	return m_IncludeMusubiGeneratedAssets.has_value();
}
void DuplicateGroupPrototypesOptions::SetIncludeMusubiGeneratedAssets(const bool& Value)
{
	m_IncludeMusubiGeneratedAssets = Value;
}
utility::string_t DuplicateGroupPrototypesOptions::GetCoalescenceId() const
{
	return m_CoalescenceId.value();
}

bool DuplicateGroupPrototypesOptions::HasCoalescenceId() const
{
	return m_CoalescenceId.has_value();
}
void DuplicateGroupPrototypesOptions::SetCoalescenceId(const utility::string_t& Value)
{
	m_CoalescenceId = Value;
}

GlobalScopeFilter::GlobalScopeFilter()
{
}
GlobalScopeFilter::~GlobalScopeFilter()
{
}

utility::string_t GlobalScopeFilter::ToJson() const
{
	switch (Value)
	{
		case eGlobalScopeFilter::BOTH:
			return "Both";
		case eGlobalScopeFilter::GLOBALONLY:
			return "GlobalOnly";
		case eGlobalScopeFilter::TENANTONLY:
			return "TenantOnly";

		default:
			throw std::runtime_error("Unknown enum value!");
	}
}

void GlobalScopeFilter::FromJson(const utility::string_t& Val)
{
	if (Val == "Both")
	{
		Value = eGlobalScopeFilter::BOTH;
	}
	else if (Val == "GlobalOnly")
	{
		Value = eGlobalScopeFilter::GLOBALONLY;
	}
	else if (Val == "TenantOnly")
	{
		Value = eGlobalScopeFilter::TENANTONLY;
	}
}

GlobalScopeFilter::eGlobalScopeFilter GlobalScopeFilter::GetValue() const
{
	return Value;
}

void GlobalScopeFilter::SetValue(GlobalScopeFilter::eGlobalScopeFilter const InValue)
{
	Value = InValue;
}

LocalizedString::LocalizedString()
{
}
LocalizedString::~LocalizedString()
{
}

utility::string_t LocalizedString::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_LanguageCode.has_value())
	{
		rapidjson::Value LanguageCodeValue(TypeToJsonValue(m_LanguageCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("languageCode", LanguageCodeValue, JsonDoc.GetAllocator());
	}

	if (m_Value.has_value())
	{
		rapidjson::Value ValueValue(TypeToJsonValue(m_Value, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("value", ValueValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void LocalizedString::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "LocalizedString::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("languageCode"))
	{
		const rapidjson::Value& LanguageCodeValue = JsonDoc["languageCode"];

		if (LanguageCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LanguageCodeValue, m_LanguageCode, LogSystem);
		}
	}

	if (JsonDoc.HasMember("value"))
	{
		const rapidjson::Value& ValueValue = JsonDoc["value"];

		if (ValueValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ValueValue, m_Value, LogSystem);
		}
	}
}


utility::string_t LocalizedString::GetLanguageCode() const
{
	return m_LanguageCode.value();
}

bool LocalizedString::HasLanguageCode() const
{
	return m_LanguageCode.has_value();
}
void LocalizedString::SetLanguageCode(const utility::string_t& Value)
{
	m_LanguageCode = Value;
}
utility::string_t LocalizedString::GetValue() const
{
	return m_Value.value();
}

bool LocalizedString::HasValue() const
{
	return m_Value.has_value();
}
void LocalizedString::SetValue(const utility::string_t& Value)
{
	m_Value = Value;
}

PrototypeDto::PrototypeDto()
{
}
PrototypeDto::~PrototypeDto()
{
}

utility::string_t PrototypeDto::ToJson() const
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

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_Metadata.has_value())
	{
		rapidjson::Value MetadataValue(TypeToJsonValue(m_Metadata, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("metadata", MetadataValue, JsonDoc.GetAllocator());
	}

	if (m_UiStrings.has_value())
	{
		rapidjson::Value UiStringsValue(TypeToJsonValue(m_UiStrings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("uiStrings", UiStringsValue, JsonDoc.GetAllocator());
	}

	if (m_State.has_value())
	{
		rapidjson::Value StateValue(TypeToJsonValue(m_State, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("state", StateValue, JsonDoc.GetAllocator());
	}

	if (m_PointOfInterestId.has_value())
	{
		rapidjson::Value PointOfInterestIdValue(TypeToJsonValue(m_PointOfInterestId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("pointOfInterestId", PointOfInterestIdValue, JsonDoc.GetAllocator());
	}

	if (m_ParentId.has_value())
	{
		rapidjson::Value ParentIdValue(TypeToJsonValue(m_ParentId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("parentId", ParentIdValue, JsonDoc.GetAllocator());
	}

	if (m_GroupIds.has_value())
	{
		rapidjson::Value GroupIdsValue(TypeToJsonValue(m_GroupIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupIds", GroupIdsValue, JsonDoc.GetAllocator());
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

	if (m_Highlander.has_value())
	{
		rapidjson::Value HighlanderValue(TypeToJsonValue(m_Highlander, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("highlander", HighlanderValue, JsonDoc.GetAllocator());
	}

	if (m_Type.has_value())
	{
		rapidjson::Value TypeValue(TypeToJsonValue(m_Type, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("type", TypeValue, JsonDoc.GetAllocator());
	}

	if (m_SystemOwned.has_value())
	{
		rapidjson::Value SystemOwnedValue(TypeToJsonValue(m_SystemOwned, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("systemOwned", SystemOwnedValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeOwnerId.has_value())
	{
		rapidjson::Value PrototypeOwnerIdValue(TypeToJsonValue(m_PrototypeOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeOwnerId", PrototypeOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_IsGlobal.has_value())
	{
		rapidjson::Value IsGlobalValue(TypeToJsonValue(m_IsGlobal, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isGlobal", IsGlobalValue, JsonDoc.GetAllocator());
	}

	if (m_ReadAccess.has_value())
	{
		rapidjson::Value ReadAccessValue(TypeToJsonValue(m_ReadAccess, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("readAccess", ReadAccessValue, JsonDoc.GetAllocator());
	}

	if (m_WriteAccess.has_value())
	{
		rapidjson::Value WriteAccessValue(TypeToJsonValue(m_WriteAccess, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("writeAccess", WriteAccessValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void PrototypeDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "PrototypeDto::FromJson", LogSystem);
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
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member name is null!");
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

	if (JsonDoc.HasMember("metadata"))
	{
		const rapidjson::Value& MetadataValue = JsonDoc["metadata"];

		if (MetadataValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MetadataValue, m_Metadata, LogSystem);
		}
	}

	if (JsonDoc.HasMember("uiStrings"))
	{
		const rapidjson::Value& UiStringsValue = JsonDoc["uiStrings"];

		if (UiStringsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UiStringsValue, m_UiStrings, LogSystem);
		}
	}

	if (JsonDoc.HasMember("state"))
	{
		const rapidjson::Value& StateValue = JsonDoc["state"];

		if (StateValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StateValue, m_State, LogSystem);
		}
	}

	if (JsonDoc.HasMember("pointOfInterestId"))
	{
		const rapidjson::Value& PointOfInterestIdValue = JsonDoc["pointOfInterestId"];

		if (PointOfInterestIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PointOfInterestIdValue, m_PointOfInterestId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("parentId"))
	{
		const rapidjson::Value& ParentIdValue = JsonDoc["parentId"];

		if (ParentIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ParentIdValue, m_ParentId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("groupIds"))
	{
		const rapidjson::Value& GroupIdsValue = JsonDoc["groupIds"];

		if (GroupIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupIdsValue, m_GroupIds, LogSystem);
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

	if (JsonDoc.HasMember("highlander"))
	{
		const rapidjson::Value& HighlanderValue = JsonDoc["highlander"];

		if (HighlanderValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(HighlanderValue, m_Highlander, LogSystem);
		}
	}

	if (JsonDoc.HasMember("type"))
	{
		const rapidjson::Value& TypeValue = JsonDoc["type"];

		if (TypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TypeValue, m_Type, LogSystem);
		}
	}

	if (JsonDoc.HasMember("systemOwned"))
	{
		const rapidjson::Value& SystemOwnedValue = JsonDoc["systemOwned"];

		if (SystemOwnedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SystemOwnedValue, m_SystemOwned, LogSystem);
		}
	}

	if (JsonDoc.HasMember("prototypeOwnerId"))
	{
		const rapidjson::Value& PrototypeOwnerIdValue = JsonDoc["prototypeOwnerId"];

		if (PrototypeOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeOwnerIdValue, m_PrototypeOwnerId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isGlobal"))
	{
		const rapidjson::Value& IsGlobalValue = JsonDoc["isGlobal"];

		if (IsGlobalValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsGlobalValue, m_IsGlobal, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isGlobal is null!");
		}
	}

	if (JsonDoc.HasMember("readAccess"))
	{
		const rapidjson::Value& ReadAccessValue = JsonDoc["readAccess"];

		if (ReadAccessValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReadAccessValue, m_ReadAccess, LogSystem);
		}
	}

	if (JsonDoc.HasMember("writeAccess"))
	{
		const rapidjson::Value& WriteAccessValue = JsonDoc["writeAccess"];

		if (WriteAccessValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(WriteAccessValue, m_WriteAccess, LogSystem);
		}
	}
}


utility::string_t PrototypeDto::GetId() const
{
	return m_Id.value();
}

bool PrototypeDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t PrototypeDto::GetName() const
{
	return m_Name.value();
}

bool PrototypeDto::HasName() const
{
	return m_Name.has_value();
}
void PrototypeDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
const std::vector<utility::string_t>& PrototypeDto::GetTags() const
{
	return m_Tags.value();
}

bool PrototypeDto::HasTags() const
{
	return m_Tags.has_value();
}
void PrototypeDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
const std::map<utility::string_t, utility::string_t>& PrototypeDto::GetMetadata() const
{
	return m_Metadata.value();
}

bool PrototypeDto::HasMetadata() const
{
	return m_Metadata.has_value();
}
void PrototypeDto::SetMetadata(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Metadata = Value;
}
const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& PrototypeDto::GetUiStrings() const
{
	return m_UiStrings.value();
}

bool PrototypeDto::HasUiStrings() const
{
	return m_UiStrings.has_value();
}
void PrototypeDto::SetUiStrings(const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& Value)
{
	m_UiStrings = Value;
}
const std::map<utility::string_t, utility::string_t>& PrototypeDto::GetState() const
{
	return m_State.value();
}

bool PrototypeDto::HasState() const
{
	return m_State.has_value();
}
void PrototypeDto::SetState(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_State = Value;
}
utility::string_t PrototypeDto::GetPointOfInterestId() const
{
	return m_PointOfInterestId.value();
}

bool PrototypeDto::HasPointOfInterestId() const
{
	return m_PointOfInterestId.has_value();
}
void PrototypeDto::SetPointOfInterestId(const utility::string_t& Value)
{
	m_PointOfInterestId = Value;
}
utility::string_t PrototypeDto::GetParentId() const
{
	return m_ParentId.value();
}

bool PrototypeDto::HasParentId() const
{
	return m_ParentId.has_value();
}
void PrototypeDto::SetParentId(const utility::string_t& Value)
{
	m_ParentId = Value;
}
const std::vector<utility::string_t>& PrototypeDto::GetGroupIds() const
{
	return m_GroupIds.value();
}

bool PrototypeDto::HasGroupIds() const
{
	return m_GroupIds.has_value();
}
void PrototypeDto::SetGroupIds(const std::vector<utility::string_t>& Value)
{
	m_GroupIds = Value;
}
utility::string_t PrototypeDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool PrototypeDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t PrototypeDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool PrototypeDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t PrototypeDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool PrototypeDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
utility::string_t PrototypeDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool PrototypeDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
bool PrototypeDto::GetHighlander() const
{
	return m_Highlander.value();
}

bool PrototypeDto::HasHighlander() const
{
	return m_Highlander.has_value();
}
void PrototypeDto::SetHighlander(const bool& Value)
{
	m_Highlander = Value;
}
utility::string_t PrototypeDto::GetType() const
{
	return m_Type.value();
}

bool PrototypeDto::HasType() const
{
	return m_Type.has_value();
}
void PrototypeDto::SetType(const utility::string_t& Value)
{
	m_Type = Value;
}
bool PrototypeDto::GetSystemOwned() const
{
	return m_SystemOwned.value();
}

bool PrototypeDto::HasSystemOwned() const
{
	return m_SystemOwned.has_value();
}
void PrototypeDto::SetSystemOwned(const bool& Value)
{
	m_SystemOwned = Value;
}
utility::string_t PrototypeDto::GetPrototypeOwnerId() const
{
	return m_PrototypeOwnerId.value();
}

bool PrototypeDto::HasPrototypeOwnerId() const
{
	return m_PrototypeOwnerId.has_value();
}
void PrototypeDto::SetPrototypeOwnerId(const utility::string_t& Value)
{
	m_PrototypeOwnerId = Value;
}
bool PrototypeDto::GetIsGlobal() const
{
	return m_IsGlobal.value();
}

bool PrototypeDto::HasIsGlobal() const
{
	return m_IsGlobal.has_value();
}
void PrototypeDto::SetIsGlobal(const bool& Value)
{
	m_IsGlobal = Value;
}
const std::vector<utility::string_t>& PrototypeDto::GetReadAccess() const
{
	return m_ReadAccess.value();
}

bool PrototypeDto::HasReadAccess() const
{
	return m_ReadAccess.has_value();
}
void PrototypeDto::SetReadAccess(const std::vector<utility::string_t>& Value)
{
	m_ReadAccess = Value;
}
const std::vector<utility::string_t>& PrototypeDto::GetWriteAccess() const
{
	return m_WriteAccess.value();
}

bool PrototypeDto::HasWriteAccess() const
{
	return m_WriteAccess.has_value();
}
void PrototypeDto::SetWriteAccess(const std::vector<utility::string_t>& Value)
{
	m_WriteAccess = Value;
}

PrototypeDtoDataPage::PrototypeDtoDataPage()
{
}
PrototypeDtoDataPage::~PrototypeDtoDataPage()
{
}

utility::string_t PrototypeDtoDataPage::ToJson() const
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

void PrototypeDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "PrototypeDtoDataPage::FromJson", LogSystem);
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


const std::vector<std::shared_ptr<PrototypeDto>>& PrototypeDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool PrototypeDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void PrototypeDtoDataPage::SetItems(const std::vector<std::shared_ptr<PrototypeDto>>& Value)
{
	m_Items = Value;
}
int32_t PrototypeDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool PrototypeDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void PrototypeDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t PrototypeDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool PrototypeDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void PrototypeDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t PrototypeDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool PrototypeDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void PrototypeDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t PrototypeDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool PrototypeDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void PrototypeDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

PrototypeFilters::PrototypeFilters()
{
}
PrototypeFilters::~PrototypeFilters()
{
}

utility::string_t PrototypeFilters::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_ExcludedTags.has_value())
	{
		rapidjson::Value ExcludedTagsValue(TypeToJsonValue(m_ExcludedTags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("excludedTags", ExcludedTagsValue, JsonDoc.GetAllocator());
	}

	if (m_TagsAll.has_value())
	{
		rapidjson::Value TagsAllValue(TypeToJsonValue(m_TagsAll, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tagsAll", TagsAllValue, JsonDoc.GetAllocator());
	}

	if (m_Ids.has_value())
	{
		rapidjson::Value IdsValue(TypeToJsonValue(m_Ids, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("ids", IdsValue, JsonDoc.GetAllocator());
	}

	if (m_Names.has_value())
	{
		rapidjson::Value NamesValue(TypeToJsonValue(m_Names, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("names", NamesValue, JsonDoc.GetAllocator());
	}

	if (m_PartialNames.has_value())
	{
		rapidjson::Value PartialNamesValue(TypeToJsonValue(m_PartialNames, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("partialNames", PartialNamesValue, JsonDoc.GetAllocator());
	}

	if (m_ExcludedIds.has_value())
	{
		rapidjson::Value ExcludedIdsValue(TypeToJsonValue(m_ExcludedIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("excludedIds", ExcludedIdsValue, JsonDoc.GetAllocator());
	}

	if (m_PointOfInterestIds.has_value())
	{
		rapidjson::Value PointOfInterestIdsValue(TypeToJsonValue(m_PointOfInterestIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("pointOfInterestIds", PointOfInterestIdsValue, JsonDoc.GetAllocator());
	}

	if (m_ParentId.has_value())
	{
		rapidjson::Value ParentIdValue(TypeToJsonValue(m_ParentId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("parentId", ParentIdValue, JsonDoc.GetAllocator());
	}

	if (m_GroupIds.has_value())
	{
		rapidjson::Value GroupIdsValue(TypeToJsonValue(m_GroupIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupIds", GroupIdsValue, JsonDoc.GetAllocator());
	}

	if (m_Types.has_value())
	{
		rapidjson::Value TypesValue(TypeToJsonValue(m_Types, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("types", TypesValue, JsonDoc.GetAllocator());
	}

	if (m_HasGroup.has_value())
	{
		rapidjson::Value HasGroupValue(TypeToJsonValue(m_HasGroup, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("hasGroup", HasGroupValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedBy.has_value())
	{
		rapidjson::Value CreatedByValue(TypeToJsonValue(m_CreatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdBy", CreatedByValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAfter.has_value())
	{
		rapidjson::Value CreatedAfterValue(TypeToJsonValue(m_CreatedAfter, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAfter", CreatedAfterValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeOwnerIds.has_value())
	{
		rapidjson::Value PrototypeOwnerIdsValue(TypeToJsonValue(m_PrototypeOwnerIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeOwnerIds", PrototypeOwnerIdsValue, JsonDoc.GetAllocator());
	}

	if (m_ReadAccessFilters.has_value())
	{
		rapidjson::Value ReadAccessFiltersValue(TypeToJsonValue(m_ReadAccessFilters, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("readAccessFilters", ReadAccessFiltersValue, JsonDoc.GetAllocator());
	}

	if (m_WriteAccessFilters.has_value())
	{
		rapidjson::Value WriteAccessFiltersValue(TypeToJsonValue(m_WriteAccessFilters, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("writeAccessFilters", WriteAccessFiltersValue, JsonDoc.GetAllocator());
	}

	if (m_ExcludedTypes.has_value())
	{
		rapidjson::Value ExcludedTypesValue(TypeToJsonValue(m_ExcludedTypes, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("excludedTypes", ExcludedTypesValue, JsonDoc.GetAllocator());
	}

	if (m_Scope.has_value())
	{
		rapidjson::Value ScopeValue(TypeToJsonValue(m_Scope, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("scope", ScopeValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void PrototypeFilters::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "PrototypeFilters::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tags"))
	{
		const rapidjson::Value& TagsValue = JsonDoc["tags"];

		if (TagsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TagsValue, m_Tags, LogSystem);
		}
	}

	if (JsonDoc.HasMember("excludedTags"))
	{
		const rapidjson::Value& ExcludedTagsValue = JsonDoc["excludedTags"];

		if (ExcludedTagsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExcludedTagsValue, m_ExcludedTags, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tagsAll"))
	{
		const rapidjson::Value& TagsAllValue = JsonDoc["tagsAll"];

		if (TagsAllValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TagsAllValue, m_TagsAll, LogSystem);
		}
	}

	if (JsonDoc.HasMember("ids"))
	{
		const rapidjson::Value& IdsValue = JsonDoc["ids"];

		if (IdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IdsValue, m_Ids, LogSystem);
		}
	}

	if (JsonDoc.HasMember("names"))
	{
		const rapidjson::Value& NamesValue = JsonDoc["names"];

		if (NamesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NamesValue, m_Names, LogSystem);
		}
	}

	if (JsonDoc.HasMember("partialNames"))
	{
		const rapidjson::Value& PartialNamesValue = JsonDoc["partialNames"];

		if (PartialNamesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PartialNamesValue, m_PartialNames, LogSystem);
		}
	}

	if (JsonDoc.HasMember("excludedIds"))
	{
		const rapidjson::Value& ExcludedIdsValue = JsonDoc["excludedIds"];

		if (ExcludedIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExcludedIdsValue, m_ExcludedIds, LogSystem);
		}
	}

	if (JsonDoc.HasMember("pointOfInterestIds"))
	{
		const rapidjson::Value& PointOfInterestIdsValue = JsonDoc["pointOfInterestIds"];

		if (PointOfInterestIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PointOfInterestIdsValue, m_PointOfInterestIds, LogSystem);
		}
	}

	if (JsonDoc.HasMember("parentId"))
	{
		const rapidjson::Value& ParentIdValue = JsonDoc["parentId"];

		if (ParentIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ParentIdValue, m_ParentId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("groupIds"))
	{
		const rapidjson::Value& GroupIdsValue = JsonDoc["groupIds"];

		if (GroupIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupIdsValue, m_GroupIds, LogSystem);
		}
	}

	if (JsonDoc.HasMember("types"))
	{
		const rapidjson::Value& TypesValue = JsonDoc["types"];

		if (TypesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TypesValue, m_Types, LogSystem);
		}
	}

	if (JsonDoc.HasMember("hasGroup"))
	{
		const rapidjson::Value& HasGroupValue = JsonDoc["hasGroup"];

		if (HasGroupValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(HasGroupValue, m_HasGroup, LogSystem);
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

	if (JsonDoc.HasMember("createdAfter"))
	{
		const rapidjson::Value& CreatedAfterValue = JsonDoc["createdAfter"];

		if (CreatedAfterValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAfterValue, m_CreatedAfter, LogSystem);
		}
	}

	if (JsonDoc.HasMember("prototypeOwnerIds"))
	{
		const rapidjson::Value& PrototypeOwnerIdsValue = JsonDoc["prototypeOwnerIds"];

		if (PrototypeOwnerIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeOwnerIdsValue, m_PrototypeOwnerIds, LogSystem);
		}
	}

	if (JsonDoc.HasMember("readAccessFilters"))
	{
		const rapidjson::Value& ReadAccessFiltersValue = JsonDoc["readAccessFilters"];

		if (ReadAccessFiltersValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReadAccessFiltersValue, m_ReadAccessFilters, LogSystem);
		}
	}

	if (JsonDoc.HasMember("writeAccessFilters"))
	{
		const rapidjson::Value& WriteAccessFiltersValue = JsonDoc["writeAccessFilters"];

		if (WriteAccessFiltersValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(WriteAccessFiltersValue, m_WriteAccessFilters, LogSystem);
		}
	}

	if (JsonDoc.HasMember("excludedTypes"))
	{
		const rapidjson::Value& ExcludedTypesValue = JsonDoc["excludedTypes"];

		if (ExcludedTypesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExcludedTypesValue, m_ExcludedTypes, LogSystem);
		}
	}

	if (JsonDoc.HasMember("scope"))
	{
		const rapidjson::Value& ScopeValue = JsonDoc["scope"];

		if (ScopeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ScopeValue, m_Scope, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member scope is null!");
		}
	}
}


const std::vector<utility::string_t>& PrototypeFilters::GetTags() const
{
	return m_Tags.value();
}

bool PrototypeFilters::HasTags() const
{
	return m_Tags.has_value();
}
void PrototypeFilters::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetExcludedTags() const
{
	return m_ExcludedTags.value();
}

bool PrototypeFilters::HasExcludedTags() const
{
	return m_ExcludedTags.has_value();
}
void PrototypeFilters::SetExcludedTags(const std::vector<utility::string_t>& Value)
{
	m_ExcludedTags = Value;
}
bool PrototypeFilters::GetTagsAll() const
{
	return m_TagsAll.value();
}

bool PrototypeFilters::HasTagsAll() const
{
	return m_TagsAll.has_value();
}
void PrototypeFilters::SetTagsAll(const bool& Value)
{
	m_TagsAll = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetIds() const
{
	return m_Ids.value();
}

bool PrototypeFilters::HasIds() const
{
	return m_Ids.has_value();
}
void PrototypeFilters::SetIds(const std::vector<utility::string_t>& Value)
{
	m_Ids = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetNames() const
{
	return m_Names.value();
}

bool PrototypeFilters::HasNames() const
{
	return m_Names.has_value();
}
void PrototypeFilters::SetNames(const std::vector<utility::string_t>& Value)
{
	m_Names = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetPartialNames() const
{
	return m_PartialNames.value();
}

bool PrototypeFilters::HasPartialNames() const
{
	return m_PartialNames.has_value();
}
void PrototypeFilters::SetPartialNames(const std::vector<utility::string_t>& Value)
{
	m_PartialNames = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetExcludedIds() const
{
	return m_ExcludedIds.value();
}

bool PrototypeFilters::HasExcludedIds() const
{
	return m_ExcludedIds.has_value();
}
void PrototypeFilters::SetExcludedIds(const std::vector<utility::string_t>& Value)
{
	m_ExcludedIds = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetPointOfInterestIds() const
{
	return m_PointOfInterestIds.value();
}

bool PrototypeFilters::HasPointOfInterestIds() const
{
	return m_PointOfInterestIds.has_value();
}
void PrototypeFilters::SetPointOfInterestIds(const std::vector<utility::string_t>& Value)
{
	m_PointOfInterestIds = Value;
}
utility::string_t PrototypeFilters::GetParentId() const
{
	return m_ParentId.value();
}

bool PrototypeFilters::HasParentId() const
{
	return m_ParentId.has_value();
}
void PrototypeFilters::SetParentId(const utility::string_t& Value)
{
	m_ParentId = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetGroupIds() const
{
	return m_GroupIds.value();
}

bool PrototypeFilters::HasGroupIds() const
{
	return m_GroupIds.has_value();
}
void PrototypeFilters::SetGroupIds(const std::vector<utility::string_t>& Value)
{
	m_GroupIds = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetTypes() const
{
	return m_Types.value();
}

bool PrototypeFilters::HasTypes() const
{
	return m_Types.has_value();
}
void PrototypeFilters::SetTypes(const std::vector<utility::string_t>& Value)
{
	m_Types = Value;
}
bool PrototypeFilters::GetHasGroup() const
{
	return m_HasGroup.value();
}

bool PrototypeFilters::HasHasGroup() const
{
	return m_HasGroup.has_value();
}
void PrototypeFilters::SetHasGroup(const bool& Value)
{
	m_HasGroup = Value;
}
utility::string_t PrototypeFilters::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool PrototypeFilters::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
void PrototypeFilters::SetCreatedBy(const utility::string_t& Value)
{
	m_CreatedBy = Value;
}
utility::string_t PrototypeFilters::GetCreatedAfter() const
{
	return m_CreatedAfter.value();
}

bool PrototypeFilters::HasCreatedAfter() const
{
	return m_CreatedAfter.has_value();
}
void PrototypeFilters::SetCreatedAfter(const utility::string_t& Value)
{
	m_CreatedAfter = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetPrototypeOwnerIds() const
{
	return m_PrototypeOwnerIds.value();
}

bool PrototypeFilters::HasPrototypeOwnerIds() const
{
	return m_PrototypeOwnerIds.has_value();
}
void PrototypeFilters::SetPrototypeOwnerIds(const std::vector<utility::string_t>& Value)
{
	m_PrototypeOwnerIds = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetReadAccessFilters() const
{
	return m_ReadAccessFilters.value();
}

bool PrototypeFilters::HasReadAccessFilters() const
{
	return m_ReadAccessFilters.has_value();
}
void PrototypeFilters::SetReadAccessFilters(const std::vector<utility::string_t>& Value)
{
	m_ReadAccessFilters = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetWriteAccessFilters() const
{
	return m_WriteAccessFilters.value();
}

bool PrototypeFilters::HasWriteAccessFilters() const
{
	return m_WriteAccessFilters.has_value();
}
void PrototypeFilters::SetWriteAccessFilters(const std::vector<utility::string_t>& Value)
{
	m_WriteAccessFilters = Value;
}
const std::vector<utility::string_t>& PrototypeFilters::GetExcludedTypes() const
{
	return m_ExcludedTypes.value();
}

bool PrototypeFilters::HasExcludedTypes() const
{
	return m_ExcludedTypes.has_value();
}
void PrototypeFilters::SetExcludedTypes(const std::vector<utility::string_t>& Value)
{
	m_ExcludedTypes = Value;
}
std::shared_ptr<GlobalScopeFilter> PrototypeFilters::GetScope() const
{
	return m_Scope.value();
}

bool PrototypeFilters::HasScope() const
{
	return m_Scope.has_value();
}
void PrototypeFilters::SetScope(const std::shared_ptr<GlobalScopeFilter>& Value)
{
	m_Scope = Value;
}

SortDirection::SortDirection()
{
}
SortDirection::~SortDirection()
{
}

utility::string_t SortDirection::ToJson() const
{
	switch (Value)
	{
		case eSortDirection::ASCENDING:
			return "Ascending";
		case eSortDirection::DESCENDING:
			return "Descending";

		default:
			throw std::runtime_error("Unknown enum value!");
	}
}

void SortDirection::FromJson(const utility::string_t& Val)
{
	if (Val == "Ascending")
	{
		Value = eSortDirection::ASCENDING;
	}
	else if (Val == "Descending")
	{
		Value = eSortDirection::DESCENDING;
	}
}

SortDirection::eSortDirection SortDirection::GetValue() const
{
	return Value;
}

void SortDirection::SetValue(SortDirection::eSortDirection const InValue)
{
	Value = InValue;
}


} // namespace csp::services::generated::prototypeservice