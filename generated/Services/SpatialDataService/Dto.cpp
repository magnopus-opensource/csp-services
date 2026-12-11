

#include "Dto.h"

#include "CSP/Common/Systems/Log/LogSystem.h"
#include "Common/Web/Json.h"
#include "Common/Web/Json_HttpPayload.h"

#include "Json/JsonParseHelper.h"
#include <optional>
#include <stdexcept>


using namespace csp::web;


namespace csp::services::generated::spatialdataservice
{


AnchorDto::AnchorDto()
{
}
AnchorDto::~AnchorDto()
{
}

utility::string_t AnchorDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_MgsId.has_value())
	{
		rapidjson::Value MgsIdValue(TypeToJsonValue(m_MgsId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("mgsId", MgsIdValue, JsonDoc.GetAllocator());
	}

	if (m_ThirdPartyAnchorId.has_value())
	{
		rapidjson::Value ThirdPartyAnchorIdValue(TypeToJsonValue(m_ThirdPartyAnchorId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thirdPartyAnchorId", ThirdPartyAnchorIdValue, JsonDoc.GetAllocator());
	}

	if (m_ThirdPartyProviderName.has_value())
	{
		rapidjson::Value ThirdPartyProviderNameValue(TypeToJsonValue(m_ThirdPartyProviderName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thirdPartyProviderName", ThirdPartyProviderNameValue, JsonDoc.GetAllocator());
	}

	if (m_ReferenceId.has_value())
	{
		rapidjson::Value ReferenceIdValue(TypeToJsonValue(m_ReferenceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("referenceId", ReferenceIdValue, JsonDoc.GetAllocator());
	}

	if (m_AnchoredPrototypeId.has_value())
	{
		rapidjson::Value AnchoredPrototypeIdValue(TypeToJsonValue(m_AnchoredPrototypeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("anchoredPrototypeId", AnchoredPrototypeIdValue, JsonDoc.GetAllocator());
	}

	if (m_AnchoredMultiplayerObjectId.has_value())
	{
		rapidjson::Value AnchoredMultiplayerObjectIdValue(TypeToJsonValue(m_AnchoredMultiplayerObjectId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("anchoredMultiplayerObjectId", AnchoredMultiplayerObjectIdValue, JsonDoc.GetAllocator());
	}

	if (m_SpatialKeyValue.has_value())
	{
		rapidjson::Value SpatialKeyValueValue(TypeToJsonValue(m_SpatialKeyValue, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spatialKeyValue", SpatialKeyValueValue, JsonDoc.GetAllocator());
	}

	if (m_Location.has_value())
	{
		rapidjson::Value LocationValue(TypeToJsonValue(m_Location, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("location", LocationValue, JsonDoc.GetAllocator());
	}

	if (m_Position.has_value())
	{
		rapidjson::Value PositionValue(TypeToJsonValue(m_Position, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("position", PositionValue, JsonDoc.GetAllocator());
	}

	if (m_Rotation.has_value())
	{
		rapidjson::Value RotationValue(TypeToJsonValue(m_Rotation, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("rotation", RotationValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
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


	return JsonDocToString(JsonDoc);
}

void AnchorDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AnchorDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("mgsId"))
	{
		const rapidjson::Value& MgsIdValue = JsonDoc["mgsId"];

		if (MgsIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MgsIdValue, m_MgsId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("thirdPartyAnchorId"))
	{
		const rapidjson::Value& ThirdPartyAnchorIdValue = JsonDoc["thirdPartyAnchorId"];

		if (ThirdPartyAnchorIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThirdPartyAnchorIdValue, m_ThirdPartyAnchorId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("thirdPartyProviderName"))
	{
		const rapidjson::Value& ThirdPartyProviderNameValue = JsonDoc["thirdPartyProviderName"];

		if (ThirdPartyProviderNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThirdPartyProviderNameValue, m_ThirdPartyProviderName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("referenceId"))
	{
		const rapidjson::Value& ReferenceIdValue = JsonDoc["referenceId"];

		if (ReferenceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReferenceIdValue, m_ReferenceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("anchoredPrototypeId"))
	{
		const rapidjson::Value& AnchoredPrototypeIdValue = JsonDoc["anchoredPrototypeId"];

		if (AnchoredPrototypeIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AnchoredPrototypeIdValue, m_AnchoredPrototypeId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("anchoredMultiplayerObjectId"))
	{
		const rapidjson::Value& AnchoredMultiplayerObjectIdValue = JsonDoc["anchoredMultiplayerObjectId"];

		if (AnchoredMultiplayerObjectIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AnchoredMultiplayerObjectIdValue, m_AnchoredMultiplayerObjectId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("spatialKeyValue"))
	{
		const rapidjson::Value& SpatialKeyValueValue = JsonDoc["spatialKeyValue"];

		if (SpatialKeyValueValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpatialKeyValueValue, m_SpatialKeyValue, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member spatialKeyValue is null!");
		}
	}

	if (JsonDoc.HasMember("location"))
	{
		const rapidjson::Value& LocationValue = JsonDoc["location"];

		if (LocationValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LocationValue, m_Location, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member location is null!");
		}
	}

	if (JsonDoc.HasMember("position"))
	{
		const rapidjson::Value& PositionValue = JsonDoc["position"];

		if (PositionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PositionValue, m_Position, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member position is null!");
		}
	}

	if (JsonDoc.HasMember("rotation"))
	{
		const rapidjson::Value& RotationValue = JsonDoc["rotation"];

		if (RotationValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RotationValue, m_Rotation, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member rotation is null!");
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

	if (JsonDoc.HasMember("createdBy"))
	{
		const rapidjson::Value& CreatedByValue = JsonDoc["createdBy"];

		if (CreatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedByValue, m_CreatedBy, LogSystem);
		}
	}
}


utility::string_t AnchorDto::GetId() const
{
	return m_Id.value();
}

bool AnchorDto::HasId() const
{
	return m_Id.has_value();
}
void AnchorDto::SetId(const utility::string_t& Value)
{
	m_Id = Value;
}
utility::string_t AnchorDto::GetMgsId() const
{
	return m_MgsId.value();
}

bool AnchorDto::HasMgsId() const
{
	return m_MgsId.has_value();
}
utility::string_t AnchorDto::GetThirdPartyAnchorId() const
{
	return m_ThirdPartyAnchorId.value();
}

bool AnchorDto::HasThirdPartyAnchorId() const
{
	return m_ThirdPartyAnchorId.has_value();
}
void AnchorDto::SetThirdPartyAnchorId(const utility::string_t& Value)
{
	m_ThirdPartyAnchorId = Value;
}
utility::string_t AnchorDto::GetThirdPartyProviderName() const
{
	return m_ThirdPartyProviderName.value();
}

bool AnchorDto::HasThirdPartyProviderName() const
{
	return m_ThirdPartyProviderName.has_value();
}
void AnchorDto::SetThirdPartyProviderName(const utility::string_t& Value)
{
	m_ThirdPartyProviderName = Value;
}
utility::string_t AnchorDto::GetReferenceId() const
{
	return m_ReferenceId.value();
}

bool AnchorDto::HasReferenceId() const
{
	return m_ReferenceId.has_value();
}
void AnchorDto::SetReferenceId(const utility::string_t& Value)
{
	m_ReferenceId = Value;
}
utility::string_t AnchorDto::GetAnchoredPrototypeId() const
{
	return m_AnchoredPrototypeId.value();
}

bool AnchorDto::HasAnchoredPrototypeId() const
{
	return m_AnchoredPrototypeId.has_value();
}
void AnchorDto::SetAnchoredPrototypeId(const utility::string_t& Value)
{
	m_AnchoredPrototypeId = Value;
}
int32_t AnchorDto::GetAnchoredMultiplayerObjectId() const
{
	return m_AnchoredMultiplayerObjectId.value();
}

bool AnchorDto::HasAnchoredMultiplayerObjectId() const
{
	return m_AnchoredMultiplayerObjectId.has_value();
}
void AnchorDto::SetAnchoredMultiplayerObjectId(int32_t Value)
{
	m_AnchoredMultiplayerObjectId = Value;
}
const std::map<utility::string_t, utility::string_t>& AnchorDto::GetSpatialKeyValue() const
{
	return m_SpatialKeyValue.value();
}

bool AnchorDto::HasSpatialKeyValue() const
{
	return m_SpatialKeyValue.has_value();
}
void AnchorDto::SetSpatialKeyValue(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_SpatialKeyValue = Value;
}
std::shared_ptr<GeoCoord> AnchorDto::GetLocation() const
{
	return m_Location.value();
}

bool AnchorDto::HasLocation() const
{
	return m_Location.has_value();
}
void AnchorDto::SetLocation(const std::shared_ptr<GeoCoord>& Value)
{
	m_Location = Value;
}
std::shared_ptr<AnchorPosition> AnchorDto::GetPosition() const
{
	return m_Position.value();
}

bool AnchorDto::HasPosition() const
{
	return m_Position.has_value();
}
void AnchorDto::SetPosition(const std::shared_ptr<AnchorPosition>& Value)
{
	m_Position = Value;
}
std::shared_ptr<AnchorRotation> AnchorDto::GetRotation() const
{
	return m_Rotation.value();
}

bool AnchorDto::HasRotation() const
{
	return m_Rotation.has_value();
}
void AnchorDto::SetRotation(const std::shared_ptr<AnchorRotation>& Value)
{
	m_Rotation = Value;
}
const std::vector<utility::string_t>& AnchorDto::GetTags() const
{
	return m_Tags.value();
}

bool AnchorDto::HasTags() const
{
	return m_Tags.has_value();
}
void AnchorDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
utility::string_t AnchorDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool AnchorDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t AnchorDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool AnchorDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}

AnchorDtoDataPage::AnchorDtoDataPage()
{
}
AnchorDtoDataPage::~AnchorDtoDataPage()
{
}

utility::string_t AnchorDtoDataPage::ToJson() const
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

void AnchorDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AnchorDtoDataPage::FromJson", LogSystem);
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


const std::vector<std::shared_ptr<AnchorDto>>& AnchorDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool AnchorDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void AnchorDtoDataPage::SetItems(const std::vector<std::shared_ptr<AnchorDto>>& Value)
{
	m_Items = Value;
}
int32_t AnchorDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool AnchorDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void AnchorDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t AnchorDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool AnchorDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void AnchorDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t AnchorDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool AnchorDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void AnchorDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t AnchorDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool AnchorDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void AnchorDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

AnchorPosition::AnchorPosition()
{
}
AnchorPosition::~AnchorPosition()
{
}

utility::string_t AnchorPosition::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_X.has_value())
	{
		rapidjson::Value XValue(TypeToJsonValue(m_X, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("x", XValue, JsonDoc.GetAllocator());
	}

	if (m_Y.has_value())
	{
		rapidjson::Value YValue(TypeToJsonValue(m_Y, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("y", YValue, JsonDoc.GetAllocator());
	}

	if (m_Z.has_value())
	{
		rapidjson::Value ZValue(TypeToJsonValue(m_Z, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("z", ZValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void AnchorPosition::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AnchorPosition::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("x"))
	{
		const rapidjson::Value& XValue = JsonDoc["x"];

		if (XValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(XValue, m_X, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member x is null!");
		}
	}

	if (JsonDoc.HasMember("y"))
	{
		const rapidjson::Value& YValue = JsonDoc["y"];

		if (YValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(YValue, m_Y, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member y is null!");
		}
	}

	if (JsonDoc.HasMember("z"))
	{
		const rapidjson::Value& ZValue = JsonDoc["z"];

		if (ZValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ZValue, m_Z, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member z is null!");
		}
	}
}


double AnchorPosition::GetX() const
{
	return m_X.value();
}

bool AnchorPosition::HasX() const
{
	return m_X.has_value();
}
void AnchorPosition::SetX(double Value)
{
	m_X = Value;
}
double AnchorPosition::GetY() const
{
	return m_Y.value();
}

bool AnchorPosition::HasY() const
{
	return m_Y.has_value();
}
void AnchorPosition::SetY(double Value)
{
	m_Y = Value;
}
double AnchorPosition::GetZ() const
{
	return m_Z.value();
}

bool AnchorPosition::HasZ() const
{
	return m_Z.has_value();
}
void AnchorPosition::SetZ(double Value)
{
	m_Z = Value;
}

AnchorResolutionDto::AnchorResolutionDto()
{
}
AnchorResolutionDto::~AnchorResolutionDto()
{
}

utility::string_t AnchorResolutionDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_AnchorId.has_value())
	{
		rapidjson::Value AnchorIdValue(TypeToJsonValue(m_AnchorId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("anchorId", AnchorIdValue, JsonDoc.GetAllocator());
	}

	if (m_SuccessfullyResolved.has_value())
	{
		rapidjson::Value SuccessfullyResolvedValue(TypeToJsonValue(m_SuccessfullyResolved, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("successfullyResolved", SuccessfullyResolvedValue, JsonDoc.GetAllocator());
	}

	if (m_ResolveAttempted.has_value())
	{
		rapidjson::Value ResolveAttemptedValue(TypeToJsonValue(m_ResolveAttempted, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("resolveAttempted", ResolveAttemptedValue, JsonDoc.GetAllocator());
	}

	if (m_ResolveTime.has_value())
	{
		rapidjson::Value ResolveTimeValue(TypeToJsonValue(m_ResolveTime, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("resolveTime", ResolveTimeValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void AnchorResolutionDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AnchorResolutionDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("anchorId"))
	{
		const rapidjson::Value& AnchorIdValue = JsonDoc["anchorId"];

		if (AnchorIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AnchorIdValue, m_AnchorId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member anchorId is null!");
		}
	}

	if (JsonDoc.HasMember("successfullyResolved"))
	{
		const rapidjson::Value& SuccessfullyResolvedValue = JsonDoc["successfullyResolved"];

		if (SuccessfullyResolvedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SuccessfullyResolvedValue, m_SuccessfullyResolved, LogSystem);
		}
	}

	if (JsonDoc.HasMember("resolveAttempted"))
	{
		const rapidjson::Value& ResolveAttemptedValue = JsonDoc["resolveAttempted"];

		if (ResolveAttemptedValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ResolveAttemptedValue, m_ResolveAttempted, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member resolveAttempted is null!");
		}
	}

	if (JsonDoc.HasMember("resolveTime"))
	{
		const rapidjson::Value& ResolveTimeValue = JsonDoc["resolveTime"];

		if (ResolveTimeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ResolveTimeValue, m_ResolveTime, LogSystem);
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
}


utility::string_t AnchorResolutionDto::GetId() const
{
	return m_Id.value();
}

bool AnchorResolutionDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t AnchorResolutionDto::GetAnchorId() const
{
	return m_AnchorId.value();
}

bool AnchorResolutionDto::HasAnchorId() const
{
	return m_AnchorId.has_value();
}
void AnchorResolutionDto::SetAnchorId(const utility::string_t& Value)
{
	m_AnchorId = Value;
}
bool AnchorResolutionDto::GetSuccessfullyResolved() const
{
	return m_SuccessfullyResolved.value();
}

bool AnchorResolutionDto::HasSuccessfullyResolved() const
{
	return m_SuccessfullyResolved.has_value();
}
void AnchorResolutionDto::SetSuccessfullyResolved(const bool& Value)
{
	m_SuccessfullyResolved = Value;
}
int32_t AnchorResolutionDto::GetResolveAttempted() const
{
	return m_ResolveAttempted.value();
}

bool AnchorResolutionDto::HasResolveAttempted() const
{
	return m_ResolveAttempted.has_value();
}
void AnchorResolutionDto::SetResolveAttempted(int32_t Value)
{
	m_ResolveAttempted = Value;
}
double AnchorResolutionDto::GetResolveTime() const
{
	return m_ResolveTime.value();
}

bool AnchorResolutionDto::HasResolveTime() const
{
	return m_ResolveTime.has_value();
}
void AnchorResolutionDto::SetResolveTime(double Value)
{
	m_ResolveTime = Value;
}
const std::vector<utility::string_t>& AnchorResolutionDto::GetTags() const
{
	return m_Tags.value();
}

bool AnchorResolutionDto::HasTags() const
{
	return m_Tags.has_value();
}
void AnchorResolutionDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}

AnchorRotation::AnchorRotation()
{
}
AnchorRotation::~AnchorRotation()
{
}

utility::string_t AnchorRotation::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_X.has_value())
	{
		rapidjson::Value XValue(TypeToJsonValue(m_X, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("x", XValue, JsonDoc.GetAllocator());
	}

	if (m_Y.has_value())
	{
		rapidjson::Value YValue(TypeToJsonValue(m_Y, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("y", YValue, JsonDoc.GetAllocator());
	}

	if (m_Z.has_value())
	{
		rapidjson::Value ZValue(TypeToJsonValue(m_Z, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("z", ZValue, JsonDoc.GetAllocator());
	}

	if (m_W.has_value())
	{
		rapidjson::Value WValue(TypeToJsonValue(m_W, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("w", WValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void AnchorRotation::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "AnchorRotation::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("x"))
	{
		const rapidjson::Value& XValue = JsonDoc["x"];

		if (XValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(XValue, m_X, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member x is null!");
		}
	}

	if (JsonDoc.HasMember("y"))
	{
		const rapidjson::Value& YValue = JsonDoc["y"];

		if (YValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(YValue, m_Y, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member y is null!");
		}
	}

	if (JsonDoc.HasMember("z"))
	{
		const rapidjson::Value& ZValue = JsonDoc["z"];

		if (ZValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ZValue, m_Z, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member z is null!");
		}
	}

	if (JsonDoc.HasMember("w"))
	{
		const rapidjson::Value& WValue = JsonDoc["w"];

		if (WValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(WValue, m_W, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member w is null!");
		}
	}
}


double AnchorRotation::GetX() const
{
	return m_X.value();
}

bool AnchorRotation::HasX() const
{
	return m_X.has_value();
}
void AnchorRotation::SetX(double Value)
{
	m_X = Value;
}
double AnchorRotation::GetY() const
{
	return m_Y.value();
}

bool AnchorRotation::HasY() const
{
	return m_Y.has_value();
}
void AnchorRotation::SetY(double Value)
{
	m_Y = Value;
}
double AnchorRotation::GetZ() const
{
	return m_Z.value();
}

bool AnchorRotation::HasZ() const
{
	return m_Z.has_value();
}
void AnchorRotation::SetZ(double Value)
{
	m_Z = Value;
}
double AnchorRotation::GetW() const
{
	return m_W.value();
}

bool AnchorRotation::HasW() const
{
	return m_W.has_value();
}
void AnchorRotation::SetW(double Value)
{
	m_W = Value;
}

GeoCoord::GeoCoord()
{
}
GeoCoord::~GeoCoord()
{
}

utility::string_t GeoCoord::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Longitude.has_value())
	{
		rapidjson::Value LongitudeValue(TypeToJsonValue(m_Longitude, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("longitude", LongitudeValue, JsonDoc.GetAllocator());
	}

	if (m_Latitude.has_value())
	{
		rapidjson::Value LatitudeValue(TypeToJsonValue(m_Latitude, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("latitude", LatitudeValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void GeoCoord::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "GeoCoord::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("longitude"))
	{
		const rapidjson::Value& LongitudeValue = JsonDoc["longitude"];

		if (LongitudeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LongitudeValue, m_Longitude, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member longitude is null!");
		}
	}

	if (JsonDoc.HasMember("latitude"))
	{
		const rapidjson::Value& LatitudeValue = JsonDoc["latitude"];

		if (LatitudeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LatitudeValue, m_Latitude, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member latitude is null!");
		}
	}
}


double GeoCoord::GetLongitude() const
{
	return m_Longitude.value();
}

bool GeoCoord::HasLongitude() const
{
	return m_Longitude.has_value();
}
void GeoCoord::SetLongitude(double Value)
{
	m_Longitude = Value;
}
double GeoCoord::GetLatitude() const
{
	return m_Latitude.value();
}

bool GeoCoord::HasLatitude() const
{
	return m_Latitude.has_value();
}
void GeoCoord::SetLatitude(double Value)
{
	m_Latitude = Value;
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

MediaType::MediaType()
{
}
MediaType::~MediaType()
{
}

utility::string_t MediaType::ToJson() const
{
	switch (Value)
	{
		case eMediaType::VERBALTOUR:
			return "VerbalTour";
		case eMediaType::NARRATIVEAUDIO:
			return "NarrativeAudio";
		case eMediaType::VISUALAUDIO:
			return "VisualAudio";
		case eMediaType::MAPSYMBOL:
			return "MapSymbol";
		case eMediaType::ARART:
			return "ArArt";
		case eMediaType::VRART:
			return "VrArt";
		case eMediaType::QUESTART:
			return "QuestArt";
		case eMediaType::PRIMARYIMAGE:
			return "PrimaryImage";
		case eMediaType::OTHERIMAGE:
			return "OtherImage";
		case eMediaType::THUMBNAIL:
			return "Thumbnail";
		case eMediaType::VIDEO:
			return "Video";
		case eMediaType::REFERENCEVIDEO:
			return "ReferenceVideo";
		case eMediaType::REFERENCEAUDIO:
			return "ReferenceAudio";
		case eMediaType::REFERENCEIMAGE:
			return "ReferenceImage";
		case eMediaType::REFERENCEDOCUMENT:
			return "ReferenceDocument";
		case eMediaType::REFERENCEWEB:
			return "ReferenceWeb";
		case eMediaType::REFERENCEJSON:
			return "ReferenceJson";

		default:
			throw std::runtime_error("Unknown enum value!");
	}
}

void MediaType::FromJson(const utility::string_t& Val)
{
	if (Val == "VerbalTour")
	{
		Value = eMediaType::VERBALTOUR;
	}
	else if (Val == "NarrativeAudio")
	{
		Value = eMediaType::NARRATIVEAUDIO;
	}
	else if (Val == "VisualAudio")
	{
		Value = eMediaType::VISUALAUDIO;
	}
	else if (Val == "MapSymbol")
	{
		Value = eMediaType::MAPSYMBOL;
	}
	else if (Val == "ArArt")
	{
		Value = eMediaType::ARART;
	}
	else if (Val == "VrArt")
	{
		Value = eMediaType::VRART;
	}
	else if (Val == "QuestArt")
	{
		Value = eMediaType::QUESTART;
	}
	else if (Val == "PrimaryImage")
	{
		Value = eMediaType::PRIMARYIMAGE;
	}
	else if (Val == "OtherImage")
	{
		Value = eMediaType::OTHERIMAGE;
	}
	else if (Val == "Thumbnail")
	{
		Value = eMediaType::THUMBNAIL;
	}
	else if (Val == "Video")
	{
		Value = eMediaType::VIDEO;
	}
	else if (Val == "ReferenceVideo")
	{
		Value = eMediaType::REFERENCEVIDEO;
	}
	else if (Val == "ReferenceAudio")
	{
		Value = eMediaType::REFERENCEAUDIO;
	}
	else if (Val == "ReferenceImage")
	{
		Value = eMediaType::REFERENCEIMAGE;
	}
	else if (Val == "ReferenceDocument")
	{
		Value = eMediaType::REFERENCEDOCUMENT;
	}
	else if (Val == "ReferenceWeb")
	{
		Value = eMediaType::REFERENCEWEB;
	}
	else if (Val == "ReferenceJson")
	{
		Value = eMediaType::REFERENCEJSON;
	}
}

MediaType::eMediaType MediaType::GetValue() const
{
	return Value;
}

void MediaType::SetValue(MediaType::eMediaType const InValue)
{
	Value = InValue;
}

PointOfInterestDto::PointOfInterestDto()
{
}
PointOfInterestDto::~PointOfInterestDto()
{
}

utility::string_t PointOfInterestDto::ToJson() const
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

	if (m_UpdatedBy.has_value())
	{
		rapidjson::Value UpdatedByValue(TypeToJsonValue(m_UpdatedBy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedBy", UpdatedByValue, JsonDoc.GetAllocator());
	}

	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_UpdatedAt.has_value())
	{
		rapidjson::Value UpdatedAtValue(TypeToJsonValue(m_UpdatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updatedAt", UpdatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_Title.has_value())
	{
		rapidjson::Value TitleValue(TypeToJsonValue(m_Title, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("title", TitleValue, JsonDoc.GetAllocator());
	}

	if (m_Description.has_value())
	{
		rapidjson::Value DescriptionValue(TypeToJsonValue(m_Description, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("description", DescriptionValue, JsonDoc.GetAllocator());
	}

	if (m_UiStrings.has_value())
	{
		rapidjson::Value UiStringsValue(TypeToJsonValue(m_UiStrings, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("uiStrings", UiStringsValue, JsonDoc.GetAllocator());
	}

	if (m_Type.has_value())
	{
		rapidjson::Value TypeValue(TypeToJsonValue(m_Type, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("type", TypeValue, JsonDoc.GetAllocator());
	}

	if (m_ZoomLevel.has_value())
	{
		rapidjson::Value ZoomLevelValue(TypeToJsonValue(m_ZoomLevel, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("zoomLevel", ZoomLevelValue, JsonDoc.GetAllocator());
	}

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_ThumbnailUri.has_value())
	{
		rapidjson::Value ThumbnailUriValue(TypeToJsonValue(m_ThumbnailUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thumbnailUri", ThumbnailUriValue, JsonDoc.GetAllocator());
	}

	if (m_ThumbnailMimeType.has_value())
	{
		rapidjson::Value ThumbnailMimeTypeValue(TypeToJsonValue(m_ThumbnailMimeType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("thumbnailMimeType", ThumbnailMimeTypeValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_Owner.has_value())
	{
		rapidjson::Value OwnerValue(TypeToJsonValue(m_Owner, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("owner", OwnerValue, JsonDoc.GetAllocator());
	}

	if (m_Location.has_value())
	{
		rapidjson::Value LocationValue(TypeToJsonValue(m_Location, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("location", LocationValue, JsonDoc.GetAllocator());
	}

	if (m_EventId.has_value())
	{
		rapidjson::Value EventIdValue(TypeToJsonValue(m_EventId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("eventId", EventIdValue, JsonDoc.GetAllocator());
	}

	if (m_ParentId.has_value())
	{
		rapidjson::Value ParentIdValue(TypeToJsonValue(m_ParentId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("parentId", ParentIdValue, JsonDoc.GetAllocator());
	}

	if (m_GroupId.has_value())
	{
		rapidjson::Value GroupIdValue(TypeToJsonValue(m_GroupId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("groupId", GroupIdValue, JsonDoc.GetAllocator());
	}

	if (m_Hidden.has_value())
	{
		rapidjson::Value HiddenValue(TypeToJsonValue(m_Hidden, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("hidden", HiddenValue, JsonDoc.GetAllocator());
	}

	if (m_Geofence.has_value())
	{
		rapidjson::Value GeofenceValue(TypeToJsonValue(m_Geofence, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("geofence", GeofenceValue, JsonDoc.GetAllocator());
	}

	if (m_Private.has_value())
	{
		rapidjson::Value PrivateValue(TypeToJsonValue(m_Private, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("private", PrivateValue, JsonDoc.GetAllocator());
	}

	if (m_ReferenceLookup.has_value())
	{
		rapidjson::Value ReferenceLookupValue(TypeToJsonValue(m_ReferenceLookup, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("referenceLookup", ReferenceLookupValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeId.has_value())
	{
		rapidjson::Value PrototypeIdValue(TypeToJsonValue(m_PrototypeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeId", PrototypeIdValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeName.has_value())
	{
		rapidjson::Value PrototypeNameValue(TypeToJsonValue(m_PrototypeName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeName", PrototypeNameValue, JsonDoc.GetAllocator());
	}

	if (m_RequireAction.has_value())
	{
		rapidjson::Value RequireActionValue(TypeToJsonValue(m_RequireAction, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("requireAction", RequireActionValue, JsonDoc.GetAllocator());
	}

	if (m_IsDebug.has_value())
	{
		rapidjson::Value IsDebugValue(TypeToJsonValue(m_IsDebug, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isDebug", IsDebugValue, JsonDoc.GetAllocator());
	}

	if (m_Orientation.has_value())
	{
		rapidjson::Value OrientationValue(TypeToJsonValue(m_Orientation, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("orientation", OrientationValue, JsonDoc.GetAllocator());
	}

	if (m_PrototypeTransform.has_value())
	{
		rapidjson::Value PrototypeTransformValue(TypeToJsonValue(m_PrototypeTransform, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("prototypeTransform", PrototypeTransformValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void PointOfInterestDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "PointOfInterestDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("updatedBy"))
	{
		const rapidjson::Value& UpdatedByValue = JsonDoc["updatedBy"];

		if (UpdatedByValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedByValue, m_UpdatedBy, LogSystem);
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

	if (JsonDoc.HasMember("updatedAt"))
	{
		const rapidjson::Value& UpdatedAtValue = JsonDoc["updatedAt"];

		if (UpdatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdatedAtValue, m_UpdatedAt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("title"))
	{
		const rapidjson::Value& TitleValue = JsonDoc["title"];

		if (TitleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TitleValue, m_Title, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member title is null!");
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

	if (JsonDoc.HasMember("uiStrings"))
	{
		const rapidjson::Value& UiStringsValue = JsonDoc["uiStrings"];

		if (UiStringsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UiStringsValue, m_UiStrings, LogSystem);
		}
	}

	if (JsonDoc.HasMember("type"))
	{
		const rapidjson::Value& TypeValue = JsonDoc["type"];

		if (TypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TypeValue, m_Type, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member type is null!");
		}
	}

	if (JsonDoc.HasMember("zoomLevel"))
	{
		const rapidjson::Value& ZoomLevelValue = JsonDoc["zoomLevel"];

		if (ZoomLevelValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ZoomLevelValue, m_ZoomLevel, LogSystem);
		}
	}

	if (JsonDoc.HasMember("tags"))
	{
		const rapidjson::Value& TagsValue = JsonDoc["tags"];

		if (TagsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TagsValue, m_Tags, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member tags is null!");
		}
	}

	if (JsonDoc.HasMember("thumbnailUri"))
	{
		const rapidjson::Value& ThumbnailUriValue = JsonDoc["thumbnailUri"];

		if (ThumbnailUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThumbnailUriValue, m_ThumbnailUri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("thumbnailMimeType"))
	{
		const rapidjson::Value& ThumbnailMimeTypeValue = JsonDoc["thumbnailMimeType"];

		if (ThumbnailMimeTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ThumbnailMimeTypeValue, m_ThumbnailMimeType, LogSystem);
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

	if (JsonDoc.HasMember("owner"))
	{
		const rapidjson::Value& OwnerValue = JsonDoc["owner"];

		if (OwnerValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OwnerValue, m_Owner, LogSystem);
		}
	}

	if (JsonDoc.HasMember("location"))
	{
		const rapidjson::Value& LocationValue = JsonDoc["location"];

		if (LocationValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LocationValue, m_Location, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member location is null!");
		}
	}

	if (JsonDoc.HasMember("eventId"))
	{
		const rapidjson::Value& EventIdValue = JsonDoc["eventId"];

		if (EventIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EventIdValue, m_EventId, LogSystem);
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

	if (JsonDoc.HasMember("groupId"))
	{
		const rapidjson::Value& GroupIdValue = JsonDoc["groupId"];

		if (GroupIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GroupIdValue, m_GroupId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("hidden"))
	{
		const rapidjson::Value& HiddenValue = JsonDoc["hidden"];

		if (HiddenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(HiddenValue, m_Hidden, LogSystem);
		}
	}

	if (JsonDoc.HasMember("geofence"))
	{
		const rapidjson::Value& GeofenceValue = JsonDoc["geofence"];

		if (GeofenceValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(GeofenceValue, m_Geofence, LogSystem);
		}
	}

	if (JsonDoc.HasMember("private"))
	{
		const rapidjson::Value& PrivateValue = JsonDoc["private"];

		if (PrivateValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrivateValue, m_Private, LogSystem);
		}
	}

	if (JsonDoc.HasMember("referenceLookup"))
	{
		const rapidjson::Value& ReferenceLookupValue = JsonDoc["referenceLookup"];

		if (ReferenceLookupValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReferenceLookupValue, m_ReferenceLookup, LogSystem);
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

	if (JsonDoc.HasMember("prototypeName"))
	{
		const rapidjson::Value& PrototypeNameValue = JsonDoc["prototypeName"];

		if (PrototypeNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeNameValue, m_PrototypeName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("requireAction"))
	{
		const rapidjson::Value& RequireActionValue = JsonDoc["requireAction"];

		if (RequireActionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RequireActionValue, m_RequireAction, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isDebug"))
	{
		const rapidjson::Value& IsDebugValue = JsonDoc["isDebug"];

		if (IsDebugValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsDebugValue, m_IsDebug, LogSystem);
		}
	}

	if (JsonDoc.HasMember("orientation"))
	{
		const rapidjson::Value& OrientationValue = JsonDoc["orientation"];

		if (OrientationValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OrientationValue, m_Orientation, LogSystem);
		}
	}

	if (JsonDoc.HasMember("prototypeTransform"))
	{
		const rapidjson::Value& PrototypeTransformValue = JsonDoc["prototypeTransform"];

		if (PrototypeTransformValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrototypeTransformValue, m_PrototypeTransform, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member prototypeTransform is null!");
		}
	}
}


utility::string_t PointOfInterestDto::GetId() const
{
	return m_Id.value();
}

bool PointOfInterestDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t PointOfInterestDto::GetCreatedBy() const
{
	return m_CreatedBy.value();
}

bool PointOfInterestDto::HasCreatedBy() const
{
	return m_CreatedBy.has_value();
}
utility::string_t PointOfInterestDto::GetUpdatedBy() const
{
	return m_UpdatedBy.value();
}

bool PointOfInterestDto::HasUpdatedBy() const
{
	return m_UpdatedBy.has_value();
}
utility::string_t PointOfInterestDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool PointOfInterestDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t PointOfInterestDto::GetUpdatedAt() const
{
	return m_UpdatedAt.value();
}

bool PointOfInterestDto::HasUpdatedAt() const
{
	return m_UpdatedAt.has_value();
}
const std::vector<std::shared_ptr<LocalizedString>>& PointOfInterestDto::GetTitle() const
{
	return m_Title.value();
}

bool PointOfInterestDto::HasTitle() const
{
	return m_Title.has_value();
}
void PointOfInterestDto::SetTitle(const std::vector<std::shared_ptr<LocalizedString>>& Value)
{
	m_Title = Value;
}
const std::vector<std::shared_ptr<LocalizedString>>& PointOfInterestDto::GetDescription() const
{
	return m_Description.value();
}

bool PointOfInterestDto::HasDescription() const
{
	return m_Description.has_value();
}
void PointOfInterestDto::SetDescription(const std::vector<std::shared_ptr<LocalizedString>>& Value)
{
	m_Description = Value;
}
const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& PointOfInterestDto::GetUiStrings() const
{
	return m_UiStrings.value();
}

bool PointOfInterestDto::HasUiStrings() const
{
	return m_UiStrings.has_value();
}
void PointOfInterestDto::SetUiStrings(const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& Value)
{
	m_UiStrings = Value;
}
utility::string_t PointOfInterestDto::GetType() const
{
	return m_Type.value();
}

bool PointOfInterestDto::HasType() const
{
	return m_Type.has_value();
}
void PointOfInterestDto::SetType(const utility::string_t& Value)
{
	m_Type = Value;
}
int32_t PointOfInterestDto::GetZoomLevel() const
{
	return m_ZoomLevel.value();
}

bool PointOfInterestDto::HasZoomLevel() const
{
	return m_ZoomLevel.has_value();
}
void PointOfInterestDto::SetZoomLevel(int32_t Value)
{
	m_ZoomLevel = Value;
}
const std::vector<utility::string_t>& PointOfInterestDto::GetTags() const
{
	return m_Tags.value();
}

bool PointOfInterestDto::HasTags() const
{
	return m_Tags.has_value();
}
void PointOfInterestDto::SetTags(const std::vector<utility::string_t>& Value)
{
	m_Tags = Value;
}
utility::string_t PointOfInterestDto::GetThumbnailUri() const
{
	return m_ThumbnailUri.value();
}

bool PointOfInterestDto::HasThumbnailUri() const
{
	return m_ThumbnailUri.has_value();
}
void PointOfInterestDto::SetThumbnailUri(const utility::string_t& Value)
{
	m_ThumbnailUri = Value;
}
utility::string_t PointOfInterestDto::GetThumbnailMimeType() const
{
	return m_ThumbnailMimeType.value();
}

bool PointOfInterestDto::HasThumbnailMimeType() const
{
	return m_ThumbnailMimeType.has_value();
}
void PointOfInterestDto::SetThumbnailMimeType(const utility::string_t& Value)
{
	m_ThumbnailMimeType = Value;
}
utility::string_t PointOfInterestDto::GetName() const
{
	return m_Name.value();
}

bool PointOfInterestDto::HasName() const
{
	return m_Name.has_value();
}
void PointOfInterestDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
utility::string_t PointOfInterestDto::GetOwner() const
{
	return m_Owner.value();
}

bool PointOfInterestDto::HasOwner() const
{
	return m_Owner.has_value();
}
void PointOfInterestDto::SetOwner(const utility::string_t& Value)
{
	m_Owner = Value;
}
std::shared_ptr<GeoCoord> PointOfInterestDto::GetLocation() const
{
	return m_Location.value();
}

bool PointOfInterestDto::HasLocation() const
{
	return m_Location.has_value();
}
void PointOfInterestDto::SetLocation(const std::shared_ptr<GeoCoord>& Value)
{
	m_Location = Value;
}
utility::string_t PointOfInterestDto::GetEventId() const
{
	return m_EventId.value();
}

bool PointOfInterestDto::HasEventId() const
{
	return m_EventId.has_value();
}
void PointOfInterestDto::SetEventId(const utility::string_t& Value)
{
	m_EventId = Value;
}
utility::string_t PointOfInterestDto::GetParentId() const
{
	return m_ParentId.value();
}

bool PointOfInterestDto::HasParentId() const
{
	return m_ParentId.has_value();
}
void PointOfInterestDto::SetParentId(const utility::string_t& Value)
{
	m_ParentId = Value;
}
utility::string_t PointOfInterestDto::GetGroupId() const
{
	return m_GroupId.value();
}

bool PointOfInterestDto::HasGroupId() const
{
	return m_GroupId.has_value();
}
void PointOfInterestDto::SetGroupId(const utility::string_t& Value)
{
	m_GroupId = Value;
}
bool PointOfInterestDto::GetHidden() const
{
	return m_Hidden.value();
}

bool PointOfInterestDto::HasHidden() const
{
	return m_Hidden.has_value();
}
void PointOfInterestDto::SetHidden(const bool& Value)
{
	m_Hidden = Value;
}
const std::vector<std::shared_ptr<GeoCoord>>& PointOfInterestDto::GetGeofence() const
{
	return m_Geofence.value();
}

bool PointOfInterestDto::HasGeofence() const
{
	return m_Geofence.has_value();
}
void PointOfInterestDto::SetGeofence(const std::vector<std::shared_ptr<GeoCoord>>& Value)
{
	m_Geofence = Value;
}
bool PointOfInterestDto::GetPrivate() const
{
	return m_Private.value();
}

bool PointOfInterestDto::HasPrivate() const
{
	return m_Private.has_value();
}
void PointOfInterestDto::SetPrivate(const bool& Value)
{
	m_Private = Value;
}
utility::string_t PointOfInterestDto::GetReferenceLookup() const
{
	return m_ReferenceLookup.value();
}

bool PointOfInterestDto::HasReferenceLookup() const
{
	return m_ReferenceLookup.has_value();
}
void PointOfInterestDto::SetReferenceLookup(const utility::string_t& Value)
{
	m_ReferenceLookup = Value;
}
utility::string_t PointOfInterestDto::GetPrototypeId() const
{
	return m_PrototypeId.value();
}

bool PointOfInterestDto::HasPrototypeId() const
{
	return m_PrototypeId.has_value();
}
void PointOfInterestDto::SetPrototypeId(const utility::string_t& Value)
{
	m_PrototypeId = Value;
}
utility::string_t PointOfInterestDto::GetPrototypeName() const
{
	return m_PrototypeName.value();
}

bool PointOfInterestDto::HasPrototypeName() const
{
	return m_PrototypeName.has_value();
}
void PointOfInterestDto::SetPrototypeName(const utility::string_t& Value)
{
	m_PrototypeName = Value;
}
bool PointOfInterestDto::GetRequireAction() const
{
	return m_RequireAction.value();
}

bool PointOfInterestDto::HasRequireAction() const
{
	return m_RequireAction.has_value();
}
void PointOfInterestDto::SetRequireAction(const bool& Value)
{
	m_RequireAction = Value;
}
bool PointOfInterestDto::GetIsDebug() const
{
	return m_IsDebug.value();
}

bool PointOfInterestDto::HasIsDebug() const
{
	return m_IsDebug.has_value();
}
void PointOfInterestDto::SetIsDebug(const bool& Value)
{
	m_IsDebug = Value;
}
float PointOfInterestDto::GetOrientation() const
{
	return m_Orientation.value();
}

bool PointOfInterestDto::HasOrientation() const
{
	return m_Orientation.has_value();
}
void PointOfInterestDto::SetOrientation(float Value)
{
	m_Orientation = Value;
}
std::shared_ptr<Transform> PointOfInterestDto::GetPrototypeTransform() const
{
	return m_PrototypeTransform.value();
}

bool PointOfInterestDto::HasPrototypeTransform() const
{
	return m_PrototypeTransform.has_value();
}
void PointOfInterestDto::SetPrototypeTransform(const std::shared_ptr<Transform>& Value)
{
	m_PrototypeTransform = Value;
}

PointOfInterestDtoDataPage::PointOfInterestDtoDataPage()
{
}
PointOfInterestDtoDataPage::~PointOfInterestDtoDataPage()
{
}

utility::string_t PointOfInterestDtoDataPage::ToJson() const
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

void PointOfInterestDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "PointOfInterestDtoDataPage::FromJson", LogSystem);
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


const std::vector<std::shared_ptr<PointOfInterestDto>>& PointOfInterestDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool PointOfInterestDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void PointOfInterestDtoDataPage::SetItems(const std::vector<std::shared_ptr<PointOfInterestDto>>& Value)
{
	m_Items = Value;
}
int32_t PointOfInterestDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool PointOfInterestDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void PointOfInterestDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t PointOfInterestDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool PointOfInterestDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void PointOfInterestDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t PointOfInterestDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool PointOfInterestDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void PointOfInterestDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t PointOfInterestDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool PointOfInterestDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void PointOfInterestDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

Rotation::Rotation()
{
}
Rotation::~Rotation()
{
}

utility::string_t Rotation::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_X.has_value())
	{
		rapidjson::Value XValue(TypeToJsonValue(m_X, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("x", XValue, JsonDoc.GetAllocator());
	}

	if (m_Y.has_value())
	{
		rapidjson::Value YValue(TypeToJsonValue(m_Y, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("y", YValue, JsonDoc.GetAllocator());
	}

	if (m_Z.has_value())
	{
		rapidjson::Value ZValue(TypeToJsonValue(m_Z, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("z", ZValue, JsonDoc.GetAllocator());
	}

	if (m_W.has_value())
	{
		rapidjson::Value WValue(TypeToJsonValue(m_W, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("w", WValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void Rotation::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "Rotation::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("x"))
	{
		const rapidjson::Value& XValue = JsonDoc["x"];

		if (XValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(XValue, m_X, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member x is null!");
		}
	}

	if (JsonDoc.HasMember("y"))
	{
		const rapidjson::Value& YValue = JsonDoc["y"];

		if (YValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(YValue, m_Y, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member y is null!");
		}
	}

	if (JsonDoc.HasMember("z"))
	{
		const rapidjson::Value& ZValue = JsonDoc["z"];

		if (ZValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ZValue, m_Z, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member z is null!");
		}
	}

	if (JsonDoc.HasMember("w"))
	{
		const rapidjson::Value& WValue = JsonDoc["w"];

		if (WValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(WValue, m_W, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member w is null!");
		}
	}
}


float Rotation::GetX() const
{
	return m_X.value();
}

bool Rotation::HasX() const
{
	return m_X.has_value();
}
void Rotation::SetX(float Value)
{
	m_X = Value;
}
float Rotation::GetY() const
{
	return m_Y.value();
}

bool Rotation::HasY() const
{
	return m_Y.has_value();
}
void Rotation::SetY(float Value)
{
	m_Y = Value;
}
float Rotation::GetZ() const
{
	return m_Z.value();
}

bool Rotation::HasZ() const
{
	return m_Z.has_value();
}
void Rotation::SetZ(float Value)
{
	m_Z = Value;
}
float Rotation::GetW() const
{
	return m_W.value();
}

bool Rotation::HasW() const
{
	return m_W.has_value();
}
void Rotation::SetW(float Value)
{
	m_W = Value;
}

Scale::Scale()
{
}
Scale::~Scale()
{
}

utility::string_t Scale::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_X.has_value())
	{
		rapidjson::Value XValue(TypeToJsonValue(m_X, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("x", XValue, JsonDoc.GetAllocator());
	}

	if (m_Y.has_value())
	{
		rapidjson::Value YValue(TypeToJsonValue(m_Y, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("y", YValue, JsonDoc.GetAllocator());
	}

	if (m_Z.has_value())
	{
		rapidjson::Value ZValue(TypeToJsonValue(m_Z, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("z", ZValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void Scale::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "Scale::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("x"))
	{
		const rapidjson::Value& XValue = JsonDoc["x"];

		if (XValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(XValue, m_X, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member x is null!");
		}
	}

	if (JsonDoc.HasMember("y"))
	{
		const rapidjson::Value& YValue = JsonDoc["y"];

		if (YValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(YValue, m_Y, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member y is null!");
		}
	}

	if (JsonDoc.HasMember("z"))
	{
		const rapidjson::Value& ZValue = JsonDoc["z"];

		if (ZValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ZValue, m_Z, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member z is null!");
		}
	}
}


float Scale::GetX() const
{
	return m_X.value();
}

bool Scale::HasX() const
{
	return m_X.has_value();
}
void Scale::SetX(float Value)
{
	m_X = Value;
}
float Scale::GetY() const
{
	return m_Y.value();
}

bool Scale::HasY() const
{
	return m_Y.has_value();
}
void Scale::SetY(float Value)
{
	m_Y = Value;
}
float Scale::GetZ() const
{
	return m_Z.value();
}

bool Scale::HasZ() const
{
	return m_Z.has_value();
}
void Scale::SetZ(float Value)
{
	m_Z = Value;
}

Transform::Transform()
{
}
Transform::~Transform()
{
}

utility::string_t Transform::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Scale.has_value())
	{
		rapidjson::Value ScaleValue(TypeToJsonValue(m_Scale, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("scale", ScaleValue, JsonDoc.GetAllocator());
	}

	if (m_Translation.has_value())
	{
		rapidjson::Value TranslationValue(TypeToJsonValue(m_Translation, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("translation", TranslationValue, JsonDoc.GetAllocator());
	}

	if (m_Rotation.has_value())
	{
		rapidjson::Value RotationValue(TypeToJsonValue(m_Rotation, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("rotation", RotationValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void Transform::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "Transform::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("scale"))
	{
		const rapidjson::Value& ScaleValue = JsonDoc["scale"];

		if (ScaleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ScaleValue, m_Scale, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member scale is null!");
		}
	}

	if (JsonDoc.HasMember("translation"))
	{
		const rapidjson::Value& TranslationValue = JsonDoc["translation"];

		if (TranslationValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TranslationValue, m_Translation, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member translation is null!");
		}
	}

	if (JsonDoc.HasMember("rotation"))
	{
		const rapidjson::Value& RotationValue = JsonDoc["rotation"];

		if (RotationValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RotationValue, m_Rotation, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member rotation is null!");
		}
	}
}


std::shared_ptr<Scale> Transform::GetScale() const
{
	return m_Scale.value();
}

bool Transform::HasScale() const
{
	return m_Scale.has_value();
}
void Transform::SetScale(const std::shared_ptr<Scale>& Value)
{
	m_Scale = Value;
}
std::shared_ptr<Translation> Transform::GetTranslation() const
{
	return m_Translation.value();
}

bool Transform::HasTranslation() const
{
	return m_Translation.has_value();
}
void Transform::SetTranslation(const std::shared_ptr<Translation>& Value)
{
	m_Translation = Value;
}
std::shared_ptr<Rotation> Transform::GetRotation() const
{
	return m_Rotation.value();
}

bool Transform::HasRotation() const
{
	return m_Rotation.has_value();
}
void Transform::SetRotation(const std::shared_ptr<Rotation>& Value)
{
	m_Rotation = Value;
}

Translation::Translation()
{
}
Translation::~Translation()
{
}

utility::string_t Translation::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_X.has_value())
	{
		rapidjson::Value XValue(TypeToJsonValue(m_X, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("x", XValue, JsonDoc.GetAllocator());
	}

	if (m_Y.has_value())
	{
		rapidjson::Value YValue(TypeToJsonValue(m_Y, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("y", YValue, JsonDoc.GetAllocator());
	}

	if (m_Z.has_value())
	{
		rapidjson::Value ZValue(TypeToJsonValue(m_Z, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("z", ZValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void Translation::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "Translation::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("x"))
	{
		const rapidjson::Value& XValue = JsonDoc["x"];

		if (XValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(XValue, m_X, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member x is null!");
		}
	}

	if (JsonDoc.HasMember("y"))
	{
		const rapidjson::Value& YValue = JsonDoc["y"];

		if (YValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(YValue, m_Y, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member y is null!");
		}
	}

	if (JsonDoc.HasMember("z"))
	{
		const rapidjson::Value& ZValue = JsonDoc["z"];

		if (ZValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ZValue, m_Z, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member z is null!");
		}
	}
}


float Translation::GetX() const
{
	return m_X.value();
}

bool Translation::HasX() const
{
	return m_X.has_value();
}
void Translation::SetX(float Value)
{
	m_X = Value;
}
float Translation::GetY() const
{
	return m_Y.value();
}

bool Translation::HasY() const
{
	return m_Y.has_value();
}
void Translation::SetY(float Value)
{
	m_Y = Value;
}
float Translation::GetZ() const
{
	return m_Z.value();
}

bool Translation::HasZ() const
{
	return m_Z.has_value();
}
void Translation::SetZ(float Value)
{
	m_Z = Value;
}


} // namespace csp::services::generated::spatialdataservice