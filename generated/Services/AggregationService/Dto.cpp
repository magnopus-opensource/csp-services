

#include "Dto.h"

#include "CSP/Common/Systems/Log/LogSystem.h"
#include "Common/Web/Json.h"
#include "Common/Web/Json_HttpPayload.h"

#include "Json/JsonParseHelper.h"
#include <optional>
#include <stdexcept>


using namespace csp::web;


namespace csp::services::generated::aggregationservice
{


DuplicateSpaceOptions::DuplicateSpaceOptions()
{
}
DuplicateSpaceOptions::~DuplicateSpaceOptions()
{
}

utility::string_t DuplicateSpaceOptions::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_TenantName.has_value())
	{
		rapidjson::Value TenantNameValue(TypeToJsonValue(m_TenantName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tenantName", TenantNameValue, JsonDoc.GetAllocator());
	}

	if (m_SpaceId.has_value())
	{
		rapidjson::Value SpaceIdValue(TypeToJsonValue(m_SpaceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceId", SpaceIdValue, JsonDoc.GetAllocator());
	}

	if (m_CoalescingId.has_value())
	{
		rapidjson::Value CoalescingIdValue(TypeToJsonValue(m_CoalescingId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("coalescingId", CoalescingIdValue, JsonDoc.GetAllocator());
	}

	if (m_NewGroupOwnerId.has_value())
	{
		rapidjson::Value NewGroupOwnerIdValue(TypeToJsonValue(m_NewGroupOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("newGroupOwnerId", NewGroupOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_MemberGroupIds.has_value())
	{
		rapidjson::Value MemberGroupIdsValue(TypeToJsonValue(m_MemberGroupIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("memberGroupIds", MemberGroupIdsValue, JsonDoc.GetAllocator());
	}

	if (m_RequestUserId.has_value())
	{
		rapidjson::Value RequestUserIdValue(TypeToJsonValue(m_RequestUserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("requestUserId", RequestUserIdValue, JsonDoc.GetAllocator());
	}

	if (m_NewUniqueName.has_value())
	{
		rapidjson::Value NewUniqueNameValue(TypeToJsonValue(m_NewUniqueName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("newUniqueName", NewUniqueNameValue, JsonDoc.GetAllocator());
	}

	if (m_RequiresInvite.has_value())
	{
		rapidjson::Value RequiresInviteValue(TypeToJsonValue(m_RequiresInvite, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("requiresInvite", RequiresInviteValue, JsonDoc.GetAllocator());
	}

	if (m_Discoverable.has_value())
	{
		rapidjson::Value DiscoverableValue(TypeToJsonValue(m_Discoverable, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("discoverable", DiscoverableValue, JsonDoc.GetAllocator());
	}

	if (m_ShallowCopy.has_value())
	{
		rapidjson::Value ShallowCopyValue(TypeToJsonValue(m_ShallowCopy, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("shallowCopy", ShallowCopyValue, JsonDoc.GetAllocator());
	}

	if (m_AsyncCall.has_value())
	{
		rapidjson::Value AsyncCallValue(TypeToJsonValue(m_AsyncCall, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("asyncCall", AsyncCallValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void DuplicateSpaceOptions::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "DuplicateSpaceOptions::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("tenantName"))
	{
		const rapidjson::Value& TenantNameValue = JsonDoc["tenantName"];

		if (TenantNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TenantNameValue, m_TenantName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("spaceId"))
	{
		const rapidjson::Value& SpaceIdValue = JsonDoc["spaceId"];

		if (SpaceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceIdValue, m_SpaceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("coalescingId"))
	{
		const rapidjson::Value& CoalescingIdValue = JsonDoc["coalescingId"];

		if (CoalescingIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CoalescingIdValue, m_CoalescingId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("newGroupOwnerId"))
	{
		const rapidjson::Value& NewGroupOwnerIdValue = JsonDoc["newGroupOwnerId"];

		if (NewGroupOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NewGroupOwnerIdValue, m_NewGroupOwnerId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member newGroupOwnerId is null!");
		}
	}

	if (JsonDoc.HasMember("memberGroupIds"))
	{
		const rapidjson::Value& MemberGroupIdsValue = JsonDoc["memberGroupIds"];

		if (MemberGroupIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MemberGroupIdsValue, m_MemberGroupIds, LogSystem);
		}
	}

	if (JsonDoc.HasMember("requestUserId"))
	{
		const rapidjson::Value& RequestUserIdValue = JsonDoc["requestUserId"];

		if (RequestUserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RequestUserIdValue, m_RequestUserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("newUniqueName"))
	{
		const rapidjson::Value& NewUniqueNameValue = JsonDoc["newUniqueName"];

		if (NewUniqueNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(NewUniqueNameValue, m_NewUniqueName, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member newUniqueName is null!");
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

	if (JsonDoc.HasMember("shallowCopy"))
	{
		const rapidjson::Value& ShallowCopyValue = JsonDoc["shallowCopy"];

		if (ShallowCopyValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ShallowCopyValue, m_ShallowCopy, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member shallowCopy is null!");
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
}


utility::string_t DuplicateSpaceOptions::GetTenantName() const
{
	return m_TenantName.value();
}

bool DuplicateSpaceOptions::HasTenantName() const
{
	return m_TenantName.has_value();
}
utility::string_t DuplicateSpaceOptions::GetSpaceId() const
{
	return m_SpaceId.value();
}

bool DuplicateSpaceOptions::HasSpaceId() const
{
	return m_SpaceId.has_value();
}
void DuplicateSpaceOptions::SetSpaceId(const utility::string_t& Value)
{
	m_SpaceId = Value;
}
utility::string_t DuplicateSpaceOptions::GetCoalescingId() const
{
	return m_CoalescingId.value();
}

bool DuplicateSpaceOptions::HasCoalescingId() const
{
	return m_CoalescingId.has_value();
}
utility::string_t DuplicateSpaceOptions::GetNewGroupOwnerId() const
{
	return m_NewGroupOwnerId.value();
}

bool DuplicateSpaceOptions::HasNewGroupOwnerId() const
{
	return m_NewGroupOwnerId.has_value();
}
void DuplicateSpaceOptions::SetNewGroupOwnerId(const utility::string_t& Value)
{
	m_NewGroupOwnerId = Value;
}
const std::vector<utility::string_t>& DuplicateSpaceOptions::GetMemberGroupIds() const
{
	return m_MemberGroupIds.value();
}

bool DuplicateSpaceOptions::HasMemberGroupIds() const
{
	return m_MemberGroupIds.has_value();
}
void DuplicateSpaceOptions::SetMemberGroupIds(const std::vector<utility::string_t>& Value)
{
	m_MemberGroupIds = Value;
}
utility::string_t DuplicateSpaceOptions::GetRequestUserId() const
{
	return m_RequestUserId.value();
}

bool DuplicateSpaceOptions::HasRequestUserId() const
{
	return m_RequestUserId.has_value();
}
utility::string_t DuplicateSpaceOptions::GetNewUniqueName() const
{
	return m_NewUniqueName.value();
}

bool DuplicateSpaceOptions::HasNewUniqueName() const
{
	return m_NewUniqueName.has_value();
}
void DuplicateSpaceOptions::SetNewUniqueName(const utility::string_t& Value)
{
	m_NewUniqueName = Value;
}
bool DuplicateSpaceOptions::GetRequiresInvite() const
{
	return m_RequiresInvite.value();
}

bool DuplicateSpaceOptions::HasRequiresInvite() const
{
	return m_RequiresInvite.has_value();
}
void DuplicateSpaceOptions::SetRequiresInvite(const bool& Value)
{
	m_RequiresInvite = Value;
}
bool DuplicateSpaceOptions::GetDiscoverable() const
{
	return m_Discoverable.value();
}

bool DuplicateSpaceOptions::HasDiscoverable() const
{
	return m_Discoverable.has_value();
}
void DuplicateSpaceOptions::SetDiscoverable(const bool& Value)
{
	m_Discoverable = Value;
}
bool DuplicateSpaceOptions::GetShallowCopy() const
{
	return m_ShallowCopy.value();
}

bool DuplicateSpaceOptions::HasShallowCopy() const
{
	return m_ShallowCopy.has_value();
}
void DuplicateSpaceOptions::SetShallowCopy(const bool& Value)
{
	m_ShallowCopy = Value;
}
bool DuplicateSpaceOptions::GetAsyncCall() const
{
	return m_AsyncCall.value();
}

bool DuplicateSpaceOptions::HasAsyncCall() const
{
	return m_AsyncCall.has_value();
}
void DuplicateSpaceOptions::SetAsyncCall(const bool& Value)
{
	m_AsyncCall = Value;
}

ProblemDetails::ProblemDetails()
{
}
ProblemDetails::~ProblemDetails()
{
}

utility::string_t ProblemDetails::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Type.has_value())
	{
		rapidjson::Value TypeValue(TypeToJsonValue(m_Type, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("type", TypeValue, JsonDoc.GetAllocator());
	}

	if (m_Title.has_value())
	{
		rapidjson::Value TitleValue(TypeToJsonValue(m_Title, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("title", TitleValue, JsonDoc.GetAllocator());
	}

	if (m_Status.has_value())
	{
		rapidjson::Value StatusValue(TypeToJsonValue(m_Status, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("status", StatusValue, JsonDoc.GetAllocator());
	}

	if (m_Detail.has_value())
	{
		rapidjson::Value DetailValue(TypeToJsonValue(m_Detail, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("detail", DetailValue, JsonDoc.GetAllocator());
	}

	if (m_Instance.has_value())
	{
		rapidjson::Value InstanceValue(TypeToJsonValue(m_Instance, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("instance", InstanceValue, JsonDoc.GetAllocator());
	}

	if (m_Extensions.has_value())
	{
		rapidjson::Value ExtensionsValue(TypeToJsonValue(m_Extensions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("extensions", ExtensionsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ProblemDetails::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ProblemDetails::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("type"))
	{
		const rapidjson::Value& TypeValue = JsonDoc["type"];

		if (TypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TypeValue, m_Type, LogSystem);
		}
	}

	if (JsonDoc.HasMember("title"))
	{
		const rapidjson::Value& TitleValue = JsonDoc["title"];

		if (TitleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TitleValue, m_Title, LogSystem);
		}
	}

	if (JsonDoc.HasMember("status"))
	{
		const rapidjson::Value& StatusValue = JsonDoc["status"];

		if (StatusValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StatusValue, m_Status, LogSystem);
		}
	}

	if (JsonDoc.HasMember("detail"))
	{
		const rapidjson::Value& DetailValue = JsonDoc["detail"];

		if (DetailValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(DetailValue, m_Detail, LogSystem);
		}
	}

	if (JsonDoc.HasMember("instance"))
	{
		const rapidjson::Value& InstanceValue = JsonDoc["instance"];

		if (InstanceValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(InstanceValue, m_Instance, LogSystem);
		}
	}

	if (JsonDoc.HasMember("extensions"))
	{
		const rapidjson::Value& ExtensionsValue = JsonDoc["extensions"];

		if (ExtensionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExtensionsValue, m_Extensions, LogSystem);
		}
	}
}


utility::string_t ProblemDetails::GetType() const
{
	return m_Type.value();
}

bool ProblemDetails::HasType() const
{
	return m_Type.has_value();
}
void ProblemDetails::SetType(const utility::string_t& Value)
{
	m_Type = Value;
}
utility::string_t ProblemDetails::GetTitle() const
{
	return m_Title.value();
}

bool ProblemDetails::HasTitle() const
{
	return m_Title.has_value();
}
void ProblemDetails::SetTitle(const utility::string_t& Value)
{
	m_Title = Value;
}
int32_t ProblemDetails::GetStatus() const
{
	return m_Status.value();
}

bool ProblemDetails::HasStatus() const
{
	return m_Status.has_value();
}
void ProblemDetails::SetStatus(int32_t Value)
{
	m_Status = Value;
}
utility::string_t ProblemDetails::GetDetail() const
{
	return m_Detail.value();
}

bool ProblemDetails::HasDetail() const
{
	return m_Detail.has_value();
}
void ProblemDetails::SetDetail(const utility::string_t& Value)
{
	m_Detail = Value;
}
utility::string_t ProblemDetails::GetInstance() const
{
	return m_Instance.value();
}

bool ProblemDetails::HasInstance() const
{
	return m_Instance.has_value();
}
void ProblemDetails::SetInstance(const utility::string_t& Value)
{
	m_Instance = Value;
}
const std::map<utility::string_t, std::shared_ptr<rapidjson::Document>>& ProblemDetails::GetExtensions() const
{
	return m_Extensions.value();
}

bool ProblemDetails::HasExtensions() const
{
	return m_Extensions.has_value();
}
void ProblemDetails::SetExtensions(const std::map<utility::string_t, std::shared_ptr<rapidjson::Document>>& Value)
{
	m_Extensions = Value;
}

SequenceDto::SequenceDto()
{
}
SequenceDto::~SequenceDto()
{
}

utility::string_t SequenceDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_Key.has_value())
	{
		rapidjson::Value KeyValue(TypeToJsonValue(m_Key, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("key", KeyValue, JsonDoc.GetAllocator());
	}

	if (m_Items.has_value())
	{
		rapidjson::Value ItemsValue(TypeToJsonValue(m_Items, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("items", ItemsValue, JsonDoc.GetAllocator());
	}

	if (m_ReferenceType.has_value())
	{
		rapidjson::Value ReferenceTypeValue(TypeToJsonValue(m_ReferenceType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("referenceType", ReferenceTypeValue, JsonDoc.GetAllocator());
	}

	if (m_ReferenceId.has_value())
	{
		rapidjson::Value ReferenceIdValue(TypeToJsonValue(m_ReferenceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("referenceId", ReferenceIdValue, JsonDoc.GetAllocator());
	}

	if (m_Metadata.has_value())
	{
		rapidjson::Value MetadataValue(TypeToJsonValue(m_Metadata, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("metadata", MetadataValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void SequenceDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SequenceDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("key"))
	{
		const rapidjson::Value& KeyValue = JsonDoc["key"];

		if (KeyValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(KeyValue, m_Key, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member key is null!");
		}
	}

	if (JsonDoc.HasMember("items"))
	{
		const rapidjson::Value& ItemsValue = JsonDoc["items"];

		if (ItemsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ItemsValue, m_Items, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member items is null!");
		}
	}

	if (JsonDoc.HasMember("referenceType"))
	{
		const rapidjson::Value& ReferenceTypeValue = JsonDoc["referenceType"];

		if (ReferenceTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReferenceTypeValue, m_ReferenceType, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member referenceType is null!");
		}
	}

	if (JsonDoc.HasMember("referenceId"))
	{
		const rapidjson::Value& ReferenceIdValue = JsonDoc["referenceId"];

		if (ReferenceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ReferenceIdValue, m_ReferenceId, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member referenceId is null!");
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
}


utility::string_t SequenceDto::GetId() const
{
	return m_Id.value();
}

bool SequenceDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t SequenceDto::GetKey() const
{
	return m_Key.value();
}

bool SequenceDto::HasKey() const
{
	return m_Key.has_value();
}
void SequenceDto::SetKey(const utility::string_t& Value)
{
	m_Key = Value;
}
const std::vector<utility::string_t>& SequenceDto::GetItems() const
{
	return m_Items.value();
}

bool SequenceDto::HasItems() const
{
	return m_Items.has_value();
}
void SequenceDto::SetItems(const std::vector<utility::string_t>& Value)
{
	m_Items = Value;
}
utility::string_t SequenceDto::GetReferenceType() const
{
	return m_ReferenceType.value();
}

bool SequenceDto::HasReferenceType() const
{
	return m_ReferenceType.has_value();
}
void SequenceDto::SetReferenceType(const utility::string_t& Value)
{
	m_ReferenceType = Value;
}
utility::string_t SequenceDto::GetReferenceId() const
{
	return m_ReferenceId.value();
}

bool SequenceDto::HasReferenceId() const
{
	return m_ReferenceId.has_value();
}
void SequenceDto::SetReferenceId(const utility::string_t& Value)
{
	m_ReferenceId = Value;
}
const std::map<utility::string_t, utility::string_t>& SequenceDto::GetMetadata() const
{
	return m_Metadata.value();
}

bool SequenceDto::HasMetadata() const
{
	return m_Metadata.has_value();
}
void SequenceDto::SetMetadata(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Metadata = Value;
}

SequenceDtoDataPage::SequenceDtoDataPage()
{
}
SequenceDtoDataPage::~SequenceDtoDataPage()
{
}

utility::string_t SequenceDtoDataPage::ToJson() const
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

void SequenceDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SequenceDtoDataPage::FromJson", LogSystem);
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


const std::vector<std::shared_ptr<SequenceDto>>& SequenceDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool SequenceDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void SequenceDtoDataPage::SetItems(const std::vector<std::shared_ptr<SequenceDto>>& Value)
{
	m_Items = Value;
}
int32_t SequenceDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool SequenceDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void SequenceDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t SequenceDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool SequenceDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void SequenceDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t SequenceDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool SequenceDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void SequenceDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t SequenceDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool SequenceDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void SequenceDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

ServiceRequest::ServiceRequest()
{
}
ServiceRequest::~ServiceRequest()
{
}

utility::string_t ServiceRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_ServiceName.has_value())
	{
		rapidjson::Value ServiceNameValue(TypeToJsonValue(m_ServiceName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("serviceName", ServiceNameValue, JsonDoc.GetAllocator());
	}

	if (m_OperationName.has_value())
	{
		rapidjson::Value OperationNameValue(TypeToJsonValue(m_OperationName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("operationName", OperationNameValue, JsonDoc.GetAllocator());
	}

	if (m_Help.has_value())
	{
		rapidjson::Value HelpValue(TypeToJsonValue(m_Help, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("help", HelpValue, JsonDoc.GetAllocator());
	}

	if (m_Parameters.has_value())
	{
		rapidjson::Value ParametersValue(TypeToJsonValue(m_Parameters, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("parameters", ParametersValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ServiceRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ServiceRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("serviceName"))
	{
		const rapidjson::Value& ServiceNameValue = JsonDoc["serviceName"];

		if (ServiceNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ServiceNameValue, m_ServiceName, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member serviceName is null!");
		}
	}

	if (JsonDoc.HasMember("operationName"))
	{
		const rapidjson::Value& OperationNameValue = JsonDoc["operationName"];

		if (OperationNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OperationNameValue, m_OperationName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("help"))
	{
		const rapidjson::Value& HelpValue = JsonDoc["help"];

		if (HelpValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(HelpValue, m_Help, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member help is null!");
		}
	}

	if (JsonDoc.HasMember("parameters"))
	{
		const rapidjson::Value& ParametersValue = JsonDoc["parameters"];

		if (ParametersValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ParametersValue, m_Parameters, LogSystem);
		}
	}
}


utility::string_t ServiceRequest::GetServiceName() const
{
	return m_ServiceName.value();
}

bool ServiceRequest::HasServiceName() const
{
	return m_ServiceName.has_value();
}
void ServiceRequest::SetServiceName(const utility::string_t& Value)
{
	m_ServiceName = Value;
}
utility::string_t ServiceRequest::GetOperationName() const
{
	return m_OperationName.value();
}

bool ServiceRequest::HasOperationName() const
{
	return m_OperationName.has_value();
}
void ServiceRequest::SetOperationName(const utility::string_t& Value)
{
	m_OperationName = Value;
}
bool ServiceRequest::GetHelp() const
{
	return m_Help.value();
}

bool ServiceRequest::HasHelp() const
{
	return m_Help.has_value();
}
void ServiceRequest::SetHelp(const bool& Value)
{
	m_Help = Value;
}
const std::map<utility::string_t, utility::string_t>& ServiceRequest::GetParameters() const
{
	return m_Parameters.value();
}

bool ServiceRequest::HasParameters() const
{
	return m_Parameters.has_value();
}
void ServiceRequest::SetParameters(const std::map<utility::string_t, utility::string_t>& Value)
{
	m_Parameters = Value;
}

ServiceResponse::ServiceResponse()
{
}
ServiceResponse::~ServiceResponse()
{
}

utility::string_t ServiceResponse::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Success.has_value())
	{
		rapidjson::Value SuccessValue(TypeToJsonValue(m_Success, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("success", SuccessValue, JsonDoc.GetAllocator());
	}

	if (m_StatusCode.has_value())
	{
		rapidjson::Value StatusCodeValue(TypeToJsonValue(m_StatusCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("statusCode", StatusCodeValue, JsonDoc.GetAllocator());
	}

	if (m_StatusReason.has_value())
	{
		rapidjson::Value StatusReasonValue(TypeToJsonValue(m_StatusReason, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("statusReason", StatusReasonValue, JsonDoc.GetAllocator());
	}

	if (m_ErrorCode.has_value())
	{
		rapidjson::Value ErrorCodeValue(TypeToJsonValue(m_ErrorCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("errorCode", ErrorCodeValue, JsonDoc.GetAllocator());
	}

	if (m_OperationResult.has_value())
	{
		rapidjson::Value OperationResultValue(TypeToJsonValue(m_OperationResult, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("operationResult", OperationResultValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ServiceResponse::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ServiceResponse::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("success"))
	{
		const rapidjson::Value& SuccessValue = JsonDoc["success"];

		if (SuccessValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SuccessValue, m_Success, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member success is null!");
		}
	}

	if (JsonDoc.HasMember("statusCode"))
	{
		const rapidjson::Value& StatusCodeValue = JsonDoc["statusCode"];

		if (StatusCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StatusCodeValue, m_StatusCode, LogSystem);
		}
	}

	if (JsonDoc.HasMember("statusReason"))
	{
		const rapidjson::Value& StatusReasonValue = JsonDoc["statusReason"];

		if (StatusReasonValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StatusReasonValue, m_StatusReason, LogSystem);
		}
	}

	if (JsonDoc.HasMember("errorCode"))
	{
		const rapidjson::Value& ErrorCodeValue = JsonDoc["errorCode"];

		if (ErrorCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ErrorCodeValue, m_ErrorCode, LogSystem);
		}
	}

	if (JsonDoc.HasMember("operationResult"))
	{
		const rapidjson::Value& OperationResultValue = JsonDoc["operationResult"];

		if (OperationResultValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OperationResultValue, m_OperationResult, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member operationResult is null!");
		}
	}
}


bool ServiceResponse::GetSuccess() const
{
	return m_Success.value();
}

bool ServiceResponse::HasSuccess() const
{
	return m_Success.has_value();
}
void ServiceResponse::SetSuccess(const bool& Value)
{
	m_Success = Value;
}
int32_t ServiceResponse::GetStatusCode() const
{
	return m_StatusCode.value();
}

bool ServiceResponse::HasStatusCode() const
{
	return m_StatusCode.has_value();
}
void ServiceResponse::SetStatusCode(int32_t Value)
{
	m_StatusCode = Value;
}
utility::string_t ServiceResponse::GetStatusReason() const
{
	return m_StatusReason.value();
}

bool ServiceResponse::HasStatusReason() const
{
	return m_StatusReason.has_value();
}
void ServiceResponse::SetStatusReason(const utility::string_t& Value)
{
	m_StatusReason = Value;
}
utility::string_t ServiceResponse::GetErrorCode() const
{
	return m_ErrorCode.value();
}

bool ServiceResponse::HasErrorCode() const
{
	return m_ErrorCode.has_value();
}
void ServiceResponse::SetErrorCode(const utility::string_t& Value)
{
	m_ErrorCode = Value;
}
std::shared_ptr<rapidjson::Document> ServiceResponse::GetOperationResult() const
{
	return m_OperationResult.value();
}

bool ServiceResponse::HasOperationResult() const
{
	return m_OperationResult.has_value();
}
void ServiceResponse::SetOperationResult(const std::shared_ptr<rapidjson::Document>& Value)
{
	m_OperationResult = Value;
}

ShopifyCartDto::ShopifyCartDto()
{
}
ShopifyCartDto::~ShopifyCartDto()
{
}

utility::string_t ShopifyCartDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_SpaceId.has_value())
	{
		rapidjson::Value SpaceIdValue(TypeToJsonValue(m_SpaceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceId", SpaceIdValue, JsonDoc.GetAllocator());
	}

	if (m_ShopifyCartId.has_value())
	{
		rapidjson::Value ShopifyCartIdValue(TypeToJsonValue(m_ShopifyCartId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("shopifyCartId", ShopifyCartIdValue, JsonDoc.GetAllocator());
	}

	if (m_Lines.has_value())
	{
		rapidjson::Value LinesValue(TypeToJsonValue(m_Lines, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("lines", LinesValue, JsonDoc.GetAllocator());
	}

	if (m_TotalQuantity.has_value())
	{
		rapidjson::Value TotalQuantityValue(TypeToJsonValue(m_TotalQuantity, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("totalQuantity", TotalQuantityValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyCartDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyCartDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("spaceId"))
	{
		const rapidjson::Value& SpaceIdValue = JsonDoc["spaceId"];

		if (SpaceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceIdValue, m_SpaceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("shopifyCartId"))
	{
		const rapidjson::Value& ShopifyCartIdValue = JsonDoc["shopifyCartId"];

		if (ShopifyCartIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ShopifyCartIdValue, m_ShopifyCartId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("lines"))
	{
		const rapidjson::Value& LinesValue = JsonDoc["lines"];

		if (LinesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LinesValue, m_Lines, LogSystem);
		}
	}

	if (JsonDoc.HasMember("totalQuantity"))
	{
		const rapidjson::Value& TotalQuantityValue = JsonDoc["totalQuantity"];

		if (TotalQuantityValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TotalQuantityValue, m_TotalQuantity, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member totalQuantity is null!");
		}
	}
}


utility::string_t ShopifyCartDto::GetSpaceId() const
{
	return m_SpaceId.value();
}

bool ShopifyCartDto::HasSpaceId() const
{
	return m_SpaceId.has_value();
}
utility::string_t ShopifyCartDto::GetShopifyCartId() const
{
	return m_ShopifyCartId.value();
}

bool ShopifyCartDto::HasShopifyCartId() const
{
	return m_ShopifyCartId.has_value();
}
const std::vector<std::shared_ptr<ShopifyCartLineDto>>& ShopifyCartDto::GetLines() const
{
	return m_Lines.value();
}

bool ShopifyCartDto::HasLines() const
{
	return m_Lines.has_value();
}
void ShopifyCartDto::SetLines(const std::vector<std::shared_ptr<ShopifyCartLineDto>>& Value)
{
	m_Lines = Value;
}
int32_t ShopifyCartDto::GetTotalQuantity() const
{
	return m_TotalQuantity.value();
}

bool ShopifyCartDto::HasTotalQuantity() const
{
	return m_TotalQuantity.has_value();
}

ShopifyCartLineDto::ShopifyCartLineDto()
{
}
ShopifyCartLineDto::~ShopifyCartLineDto()
{
}

utility::string_t ShopifyCartLineDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_ShopifyCartLineId.has_value())
	{
		rapidjson::Value ShopifyCartLineIdValue(TypeToJsonValue(m_ShopifyCartLineId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("shopifyCartLineId", ShopifyCartLineIdValue, JsonDoc.GetAllocator());
	}

	if (m_ProductVariantId.has_value())
	{
		rapidjson::Value ProductVariantIdValue(TypeToJsonValue(m_ProductVariantId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("productVariantId", ProductVariantIdValue, JsonDoc.GetAllocator());
	}

	if (m_Quantity.has_value())
	{
		rapidjson::Value QuantityValue(TypeToJsonValue(m_Quantity, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("quantity", QuantityValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyCartLineDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyCartLineDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("shopifyCartLineId"))
	{
		const rapidjson::Value& ShopifyCartLineIdValue = JsonDoc["shopifyCartLineId"];

		if (ShopifyCartLineIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ShopifyCartLineIdValue, m_ShopifyCartLineId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("productVariantId"))
	{
		const rapidjson::Value& ProductVariantIdValue = JsonDoc["productVariantId"];

		if (ProductVariantIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ProductVariantIdValue, m_ProductVariantId, LogSystem);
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
}


utility::string_t ShopifyCartLineDto::GetShopifyCartLineId() const
{
	return m_ShopifyCartLineId.value();
}

bool ShopifyCartLineDto::HasShopifyCartLineId() const
{
	return m_ShopifyCartLineId.has_value();
}
void ShopifyCartLineDto::SetShopifyCartLineId(const utility::string_t& Value)
{
	m_ShopifyCartLineId = Value;
}
utility::string_t ShopifyCartLineDto::GetProductVariantId() const
{
	return m_ProductVariantId.value();
}

bool ShopifyCartLineDto::HasProductVariantId() const
{
	return m_ProductVariantId.has_value();
}
void ShopifyCartLineDto::SetProductVariantId(const utility::string_t& Value)
{
	m_ProductVariantId = Value;
}
int32_t ShopifyCartLineDto::GetQuantity() const
{
	return m_Quantity.value();
}

bool ShopifyCartLineDto::HasQuantity() const
{
	return m_Quantity.has_value();
}
void ShopifyCartLineDto::SetQuantity(int32_t Value)
{
	m_Quantity = Value;
}

ShopifyCartUpdateDto::ShopifyCartUpdateDto()
{
}
ShopifyCartUpdateDto::~ShopifyCartUpdateDto()
{
}

utility::string_t ShopifyCartUpdateDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_SpaceId.has_value())
	{
		rapidjson::Value SpaceIdValue(TypeToJsonValue(m_SpaceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceId", SpaceIdValue, JsonDoc.GetAllocator());
	}

	if (m_ShopifyCartId.has_value())
	{
		rapidjson::Value ShopifyCartIdValue(TypeToJsonValue(m_ShopifyCartId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("shopifyCartId", ShopifyCartIdValue, JsonDoc.GetAllocator());
	}

	if (m_AddLineCartChanges.has_value())
	{
		rapidjson::Value AddLineCartChangesValue(TypeToJsonValue(m_AddLineCartChanges, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("addLineCartChanges", AddLineCartChangesValue, JsonDoc.GetAllocator());
	}

	if (m_RemoveLineCartChanges.has_value())
	{
		rapidjson::Value RemoveLineCartChangesValue(TypeToJsonValue(m_RemoveLineCartChanges, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("removeLineCartChanges", RemoveLineCartChangesValue, JsonDoc.GetAllocator());
	}

	if (m_UpdateLineQtyCartChanges.has_value())
	{
		rapidjson::Value UpdateLineQtyCartChangesValue(TypeToJsonValue(m_UpdateLineQtyCartChanges, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("updateLineQtyCartChanges", UpdateLineQtyCartChangesValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyCartUpdateDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyCartUpdateDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("spaceId"))
	{
		const rapidjson::Value& SpaceIdValue = JsonDoc["spaceId"];

		if (SpaceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceIdValue, m_SpaceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("shopifyCartId"))
	{
		const rapidjson::Value& ShopifyCartIdValue = JsonDoc["shopifyCartId"];

		if (ShopifyCartIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ShopifyCartIdValue, m_ShopifyCartId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("addLineCartChanges"))
	{
		const rapidjson::Value& AddLineCartChangesValue = JsonDoc["addLineCartChanges"];

		if (AddLineCartChangesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AddLineCartChangesValue, m_AddLineCartChanges, LogSystem);
		}
	}

	if (JsonDoc.HasMember("removeLineCartChanges"))
	{
		const rapidjson::Value& RemoveLineCartChangesValue = JsonDoc["removeLineCartChanges"];

		if (RemoveLineCartChangesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(RemoveLineCartChangesValue, m_RemoveLineCartChanges, LogSystem);
		}
	}

	if (JsonDoc.HasMember("updateLineQtyCartChanges"))
	{
		const rapidjson::Value& UpdateLineQtyCartChangesValue = JsonDoc["updateLineQtyCartChanges"];

		if (UpdateLineQtyCartChangesValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UpdateLineQtyCartChangesValue, m_UpdateLineQtyCartChanges, LogSystem);
		}
	}
}


utility::string_t ShopifyCartUpdateDto::GetSpaceId() const
{
	return m_SpaceId.value();
}

bool ShopifyCartUpdateDto::HasSpaceId() const
{
	return m_SpaceId.has_value();
}
utility::string_t ShopifyCartUpdateDto::GetShopifyCartId() const
{
	return m_ShopifyCartId.value();
}

bool ShopifyCartUpdateDto::HasShopifyCartId() const
{
	return m_ShopifyCartId.has_value();
}
const std::vector<std::shared_ptr<ShopifyCartLineDto>>& ShopifyCartUpdateDto::GetAddLineCartChanges() const
{
	return m_AddLineCartChanges.value();
}

bool ShopifyCartUpdateDto::HasAddLineCartChanges() const
{
	return m_AddLineCartChanges.has_value();
}
void ShopifyCartUpdateDto::SetAddLineCartChanges(const std::vector<std::shared_ptr<ShopifyCartLineDto>>& Value)
{
	m_AddLineCartChanges = Value;
}
const std::vector<std::shared_ptr<ShopifyCartLineDto>>& ShopifyCartUpdateDto::GetRemoveLineCartChanges() const
{
	return m_RemoveLineCartChanges.value();
}

bool ShopifyCartUpdateDto::HasRemoveLineCartChanges() const
{
	return m_RemoveLineCartChanges.has_value();
}
void ShopifyCartUpdateDto::SetRemoveLineCartChanges(const std::vector<std::shared_ptr<ShopifyCartLineDto>>& Value)
{
	m_RemoveLineCartChanges = Value;
}
const std::vector<std::shared_ptr<ShopifyCartLineDto>>& ShopifyCartUpdateDto::GetUpdateLineQtyCartChanges() const
{
	return m_UpdateLineQtyCartChanges.value();
}

bool ShopifyCartUpdateDto::HasUpdateLineQtyCartChanges() const
{
	return m_UpdateLineQtyCartChanges.has_value();
}
void ShopifyCartUpdateDto::SetUpdateLineQtyCartChanges(const std::vector<std::shared_ptr<ShopifyCartLineDto>>& Value)
{
	m_UpdateLineQtyCartChanges = Value;
}

ShopifyCheckoutDto::ShopifyCheckoutDto()
{
}
ShopifyCheckoutDto::~ShopifyCheckoutDto()
{
}

utility::string_t ShopifyCheckoutDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_StoreUrl.has_value())
	{
		rapidjson::Value StoreUrlValue(TypeToJsonValue(m_StoreUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("storeUrl", StoreUrlValue, JsonDoc.GetAllocator());
	}

	if (m_CheckoutUrl.has_value())
	{
		rapidjson::Value CheckoutUrlValue(TypeToJsonValue(m_CheckoutUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("checkoutUrl", CheckoutUrlValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyCheckoutDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyCheckoutDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("storeUrl"))
	{
		const rapidjson::Value& StoreUrlValue = JsonDoc["storeUrl"];

		if (StoreUrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StoreUrlValue, m_StoreUrl, LogSystem);
		}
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


utility::string_t ShopifyCheckoutDto::GetStoreUrl() const
{
	return m_StoreUrl.value();
}

bool ShopifyCheckoutDto::HasStoreUrl() const
{
	return m_StoreUrl.has_value();
}
utility::string_t ShopifyCheckoutDto::GetCheckoutUrl() const
{
	return m_CheckoutUrl.value();
}

bool ShopifyCheckoutDto::HasCheckoutUrl() const
{
	return m_CheckoutUrl.has_value();
}

ShopifyMoney::ShopifyMoney()
{
}
ShopifyMoney::~ShopifyMoney()
{
}

utility::string_t ShopifyMoney::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Amount.has_value())
	{
		rapidjson::Value AmountValue(TypeToJsonValue(m_Amount, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("amount", AmountValue, JsonDoc.GetAllocator());
	}

	if (m_CurrencyCode.has_value())
	{
		rapidjson::Value CurrencyCodeValue(TypeToJsonValue(m_CurrencyCode, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("currencyCode", CurrencyCodeValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyMoney::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyMoney::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("amount"))
	{
		const rapidjson::Value& AmountValue = JsonDoc["amount"];

		if (AmountValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AmountValue, m_Amount, LogSystem);
		}
	}

	if (JsonDoc.HasMember("currencyCode"))
	{
		const rapidjson::Value& CurrencyCodeValue = JsonDoc["currencyCode"];

		if (CurrencyCodeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CurrencyCodeValue, m_CurrencyCode, LogSystem);
		}
	}
}


double ShopifyMoney::GetAmount() const
{
	return m_Amount.value();
}

bool ShopifyMoney::HasAmount() const
{
	return m_Amount.has_value();
}
utility::string_t ShopifyMoney::GetCurrencyCode() const
{
	return m_CurrencyCode.value();
}

bool ShopifyMoney::HasCurrencyCode() const
{
	return m_CurrencyCode.has_value();
}

ShopifyProductDto::ShopifyProductDto()
{
}
ShopifyProductDto::~ShopifyProductDto()
{
}

utility::string_t ShopifyProductDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_CreatedAt.has_value())
	{
		rapidjson::Value CreatedAtValue(TypeToJsonValue(m_CreatedAt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("createdAt", CreatedAtValue, JsonDoc.GetAllocator());
	}

	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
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

	if (m_Tags.has_value())
	{
		rapidjson::Value TagsValue(TypeToJsonValue(m_Tags, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("tags", TagsValue, JsonDoc.GetAllocator());
	}

	if (m_Variants.has_value())
	{
		rapidjson::Value VariantsValue(TypeToJsonValue(m_Variants, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("variants", VariantsValue, JsonDoc.GetAllocator());
	}

	if (m_Media.has_value())
	{
		rapidjson::Value MediaValue(TypeToJsonValue(m_Media, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("media", MediaValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyProductDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyProductDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("createdAt"))
	{
		const rapidjson::Value& CreatedAtValue = JsonDoc["createdAt"];

		if (CreatedAtValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(CreatedAtValue, m_CreatedAt, LogSystem);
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

	if (JsonDoc.HasMember("title"))
	{
		const rapidjson::Value& TitleValue = JsonDoc["title"];

		if (TitleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TitleValue, m_Title, LogSystem);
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

	if (JsonDoc.HasMember("tags"))
	{
		const rapidjson::Value& TagsValue = JsonDoc["tags"];

		if (TagsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TagsValue, m_Tags, LogSystem);
		}
	}

	if (JsonDoc.HasMember("variants"))
	{
		const rapidjson::Value& VariantsValue = JsonDoc["variants"];

		if (VariantsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VariantsValue, m_Variants, LogSystem);
		}
	}

	if (JsonDoc.HasMember("media"))
	{
		const rapidjson::Value& MediaValue = JsonDoc["media"];

		if (MediaValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MediaValue, m_Media, LogSystem);
		}
	}
}


utility::string_t ShopifyProductDto::GetCreatedAt() const
{
	return m_CreatedAt.value();
}

bool ShopifyProductDto::HasCreatedAt() const
{
	return m_CreatedAt.has_value();
}
utility::string_t ShopifyProductDto::GetId() const
{
	return m_Id.value();
}

bool ShopifyProductDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t ShopifyProductDto::GetTitle() const
{
	return m_Title.value();
}

bool ShopifyProductDto::HasTitle() const
{
	return m_Title.has_value();
}
utility::string_t ShopifyProductDto::GetDescription() const
{
	return m_Description.value();
}

bool ShopifyProductDto::HasDescription() const
{
	return m_Description.has_value();
}
const std::vector<utility::string_t>& ShopifyProductDto::GetTags() const
{
	return m_Tags.value();
}

bool ShopifyProductDto::HasTags() const
{
	return m_Tags.has_value();
}
const std::vector<std::shared_ptr<ShopifyProductVariants>>& ShopifyProductDto::GetVariants() const
{
	return m_Variants.value();
}

bool ShopifyProductDto::HasVariants() const
{
	return m_Variants.has_value();
}
const std::vector<std::shared_ptr<ShopifyProductMedia>>& ShopifyProductDto::GetMedia() const
{
	return m_Media.value();
}

bool ShopifyProductDto::HasMedia() const
{
	return m_Media.has_value();
}

ShopifyProductMedia::ShopifyProductMedia()
{
}
ShopifyProductMedia::~ShopifyProductMedia()
{
}

utility::string_t ShopifyProductMedia::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_MediaContentType.has_value())
	{
		rapidjson::Value MediaContentTypeValue(TypeToJsonValue(m_MediaContentType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("mediaContentType", MediaContentTypeValue, JsonDoc.GetAllocator());
	}

	if (m_Alt.has_value())
	{
		rapidjson::Value AltValue(TypeToJsonValue(m_Alt, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("alt", AltValue, JsonDoc.GetAllocator());
	}

	if (m_Url.has_value())
	{
		rapidjson::Value UrlValue(TypeToJsonValue(m_Url, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("url", UrlValue, JsonDoc.GetAllocator());
	}

	if (m_Width.has_value())
	{
		rapidjson::Value WidthValue(TypeToJsonValue(m_Width, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("width", WidthValue, JsonDoc.GetAllocator());
	}

	if (m_Height.has_value())
	{
		rapidjson::Value HeightValue(TypeToJsonValue(m_Height, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("height", HeightValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyProductMedia::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyProductMedia::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("mediaContentType"))
	{
		const rapidjson::Value& MediaContentTypeValue = JsonDoc["mediaContentType"];

		if (MediaContentTypeValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(MediaContentTypeValue, m_MediaContentType, LogSystem);
		}
	}

	if (JsonDoc.HasMember("alt"))
	{
		const rapidjson::Value& AltValue = JsonDoc["alt"];

		if (AltValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AltValue, m_Alt, LogSystem);
		}
	}

	if (JsonDoc.HasMember("url"))
	{
		const rapidjson::Value& UrlValue = JsonDoc["url"];

		if (UrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UrlValue, m_Url, LogSystem);
		}
	}

	if (JsonDoc.HasMember("width"))
	{
		const rapidjson::Value& WidthValue = JsonDoc["width"];

		if (WidthValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(WidthValue, m_Width, LogSystem);
		}
	}

	if (JsonDoc.HasMember("height"))
	{
		const rapidjson::Value& HeightValue = JsonDoc["height"];

		if (HeightValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(HeightValue, m_Height, LogSystem);
		}
	}
}


utility::string_t ShopifyProductMedia::GetMediaContentType() const
{
	return m_MediaContentType.value();
}

bool ShopifyProductMedia::HasMediaContentType() const
{
	return m_MediaContentType.has_value();
}
utility::string_t ShopifyProductMedia::GetAlt() const
{
	return m_Alt.value();
}

bool ShopifyProductMedia::HasAlt() const
{
	return m_Alt.has_value();
}
utility::string_t ShopifyProductMedia::GetUrl() const
{
	return m_Url.value();
}

bool ShopifyProductMedia::HasUrl() const
{
	return m_Url.has_value();
}
int32_t ShopifyProductMedia::GetWidth() const
{
	return m_Width.value();
}

bool ShopifyProductMedia::HasWidth() const
{
	return m_Width.has_value();
}
int32_t ShopifyProductMedia::GetHeight() const
{
	return m_Height.value();
}

bool ShopifyProductMedia::HasHeight() const
{
	return m_Height.has_value();
}

ShopifyProductVariants::ShopifyProductVariants()
{
}
ShopifyProductVariants::~ShopifyProductVariants()
{
}

utility::string_t ShopifyProductVariants::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_Title.has_value())
	{
		rapidjson::Value TitleValue(TypeToJsonValue(m_Title, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("title", TitleValue, JsonDoc.GetAllocator());
	}

	if (m_AvailableForSale.has_value())
	{
		rapidjson::Value AvailableForSaleValue(TypeToJsonValue(m_AvailableForSale, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("availableForSale", AvailableForSaleValue, JsonDoc.GetAllocator());
	}

	if (m_QuantityAvailable.has_value())
	{
		rapidjson::Value QuantityAvailableValue(TypeToJsonValue(m_QuantityAvailable, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("quantityAvailable", QuantityAvailableValue, JsonDoc.GetAllocator());
	}

	if (m_Image.has_value())
	{
		rapidjson::Value ImageValue(TypeToJsonValue(m_Image, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("image", ImageValue, JsonDoc.GetAllocator());
	}

	if (m_SelectedOptions.has_value())
	{
		rapidjson::Value SelectedOptionsValue(TypeToJsonValue(m_SelectedOptions, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("selectedOptions", SelectedOptionsValue, JsonDoc.GetAllocator());
	}

	if (m_UnitPrice.has_value())
	{
		rapidjson::Value UnitPriceValue(TypeToJsonValue(m_UnitPrice, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("unitPrice", UnitPriceValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyProductVariants::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyProductVariants::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("title"))
	{
		const rapidjson::Value& TitleValue = JsonDoc["title"];

		if (TitleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TitleValue, m_Title, LogSystem);
		}
	}

	if (JsonDoc.HasMember("availableForSale"))
	{
		const rapidjson::Value& AvailableForSaleValue = JsonDoc["availableForSale"];

		if (AvailableForSaleValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AvailableForSaleValue, m_AvailableForSale, LogSystem);
		}
	}

	if (JsonDoc.HasMember("quantityAvailable"))
	{
		const rapidjson::Value& QuantityAvailableValue = JsonDoc["quantityAvailable"];

		if (QuantityAvailableValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(QuantityAvailableValue, m_QuantityAvailable, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member quantityAvailable is null!");
		}
	}

	if (JsonDoc.HasMember("image"))
	{
		const rapidjson::Value& ImageValue = JsonDoc["image"];

		if (ImageValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ImageValue, m_Image, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member image is null!");
		}
	}

	if (JsonDoc.HasMember("selectedOptions"))
	{
		const rapidjson::Value& SelectedOptionsValue = JsonDoc["selectedOptions"];

		if (SelectedOptionsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SelectedOptionsValue, m_SelectedOptions, LogSystem);
		}
	}

	if (JsonDoc.HasMember("unitPrice"))
	{
		const rapidjson::Value& UnitPriceValue = JsonDoc["unitPrice"];

		if (UnitPriceValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(UnitPriceValue, m_UnitPrice, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member unitPrice is null!");
		}
	}
}


utility::string_t ShopifyProductVariants::GetId() const
{
	return m_Id.value();
}

bool ShopifyProductVariants::HasId() const
{
	return m_Id.has_value();
}
utility::string_t ShopifyProductVariants::GetTitle() const
{
	return m_Title.value();
}

bool ShopifyProductVariants::HasTitle() const
{
	return m_Title.has_value();
}
bool ShopifyProductVariants::GetAvailableForSale() const
{
	return m_AvailableForSale.value();
}

bool ShopifyProductVariants::HasAvailableForSale() const
{
	return m_AvailableForSale.has_value();
}
int32_t ShopifyProductVariants::GetQuantityAvailable() const
{
	return m_QuantityAvailable.value();
}

bool ShopifyProductVariants::HasQuantityAvailable() const
{
	return m_QuantityAvailable.has_value();
}
std::shared_ptr<ShopifyProductMedia> ShopifyProductVariants::GetImage() const
{
	return m_Image.value();
}

bool ShopifyProductVariants::HasImage() const
{
	return m_Image.has_value();
}
void ShopifyProductVariants::SetImage(const std::shared_ptr<ShopifyProductMedia>& Value)
{
	m_Image = Value;
}
const std::vector<std::shared_ptr<ShopifyVariantOption>>& ShopifyProductVariants::GetSelectedOptions() const
{
	return m_SelectedOptions.value();
}

bool ShopifyProductVariants::HasSelectedOptions() const
{
	return m_SelectedOptions.has_value();
}
std::shared_ptr<ShopifyMoney> ShopifyProductVariants::GetUnitPrice() const
{
	return m_UnitPrice.value();
}

bool ShopifyProductVariants::HasUnitPrice() const
{
	return m_UnitPrice.has_value();
}
void ShopifyProductVariants::SetUnitPrice(const std::shared_ptr<ShopifyMoney>& Value)
{
	m_UnitPrice = Value;
}

ShopifyStorefrontDto::ShopifyStorefrontDto()
{
}
ShopifyStorefrontDto::~ShopifyStorefrontDto()
{
}

utility::string_t ShopifyStorefrontDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_StoreName.has_value())
	{
		rapidjson::Value StoreNameValue(TypeToJsonValue(m_StoreName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("storeName", StoreNameValue, JsonDoc.GetAllocator());
	}

	if (m_SpaceOwnerId.has_value())
	{
		rapidjson::Value SpaceOwnerIdValue(TypeToJsonValue(m_SpaceOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceOwnerId", SpaceOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_SpaceId.has_value())
	{
		rapidjson::Value SpaceIdValue(TypeToJsonValue(m_SpaceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceId", SpaceIdValue, JsonDoc.GetAllocator());
	}

	if (m_IsEcommerceActive.has_value())
	{
		rapidjson::Value IsEcommerceActiveValue(TypeToJsonValue(m_IsEcommerceActive, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isEcommerceActive", IsEcommerceActiveValue, JsonDoc.GetAllocator());
	}

	if (m_PrivateAccessToken.has_value())
	{
		rapidjson::Value PrivateAccessTokenValue(TypeToJsonValue(m_PrivateAccessToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("privateAccessToken", PrivateAccessTokenValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyStorefrontDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyStorefrontDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("storeName"))
	{
		const rapidjson::Value& StoreNameValue = JsonDoc["storeName"];

		if (StoreNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StoreNameValue, m_StoreName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("spaceOwnerId"))
	{
		const rapidjson::Value& SpaceOwnerIdValue = JsonDoc["spaceOwnerId"];

		if (SpaceOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceOwnerIdValue, m_SpaceOwnerId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("spaceId"))
	{
		const rapidjson::Value& SpaceIdValue = JsonDoc["spaceId"];

		if (SpaceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceIdValue, m_SpaceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isEcommerceActive"))
	{
		const rapidjson::Value& IsEcommerceActiveValue = JsonDoc["isEcommerceActive"];

		if (IsEcommerceActiveValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsEcommerceActiveValue, m_IsEcommerceActive, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isEcommerceActive is null!");
		}
	}

	if (JsonDoc.HasMember("privateAccessToken"))
	{
		const rapidjson::Value& PrivateAccessTokenValue = JsonDoc["privateAccessToken"];

		if (PrivateAccessTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrivateAccessTokenValue, m_PrivateAccessToken, LogSystem);
		}
	}
}


utility::string_t ShopifyStorefrontDto::GetId() const
{
	return m_Id.value();
}

bool ShopifyStorefrontDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t ShopifyStorefrontDto::GetStoreName() const
{
	return m_StoreName.value();
}

bool ShopifyStorefrontDto::HasStoreName() const
{
	return m_StoreName.has_value();
}
void ShopifyStorefrontDto::SetStoreName(const utility::string_t& Value)
{
	m_StoreName = Value;
}
utility::string_t ShopifyStorefrontDto::GetSpaceOwnerId() const
{
	return m_SpaceOwnerId.value();
}

bool ShopifyStorefrontDto::HasSpaceOwnerId() const
{
	return m_SpaceOwnerId.has_value();
}
utility::string_t ShopifyStorefrontDto::GetSpaceId() const
{
	return m_SpaceId.value();
}

bool ShopifyStorefrontDto::HasSpaceId() const
{
	return m_SpaceId.has_value();
}
bool ShopifyStorefrontDto::GetIsEcommerceActive() const
{
	return m_IsEcommerceActive.value();
}

bool ShopifyStorefrontDto::HasIsEcommerceActive() const
{
	return m_IsEcommerceActive.has_value();
}
void ShopifyStorefrontDto::SetIsEcommerceActive(const bool& Value)
{
	m_IsEcommerceActive = Value;
}
utility::string_t ShopifyStorefrontDto::GetPrivateAccessToken() const
{
	return m_PrivateAccessToken.value();
}

bool ShopifyStorefrontDto::HasPrivateAccessToken() const
{
	return m_PrivateAccessToken.has_value();
}
void ShopifyStorefrontDto::SetPrivateAccessToken(const utility::string_t& Value)
{
	m_PrivateAccessToken = Value;
}

ShopifyStorefrontDtoDataPage::ShopifyStorefrontDtoDataPage()
{
}
ShopifyStorefrontDtoDataPage::~ShopifyStorefrontDtoDataPage()
{
}

utility::string_t ShopifyStorefrontDtoDataPage::ToJson() const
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

void ShopifyStorefrontDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyStorefrontDtoDataPage::FromJson", LogSystem);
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


const std::vector<std::shared_ptr<ShopifyStorefrontDto>>& ShopifyStorefrontDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool ShopifyStorefrontDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void ShopifyStorefrontDtoDataPage::SetItems(const std::vector<std::shared_ptr<ShopifyStorefrontDto>>& Value)
{
	m_Items = Value;
}
int32_t ShopifyStorefrontDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool ShopifyStorefrontDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void ShopifyStorefrontDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t ShopifyStorefrontDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool ShopifyStorefrontDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void ShopifyStorefrontDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t ShopifyStorefrontDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool ShopifyStorefrontDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void ShopifyStorefrontDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t ShopifyStorefrontDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool ShopifyStorefrontDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void ShopifyStorefrontDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

ShopifyStorefrontValidationRequest::ShopifyStorefrontValidationRequest()
{
}
ShopifyStorefrontValidationRequest::~ShopifyStorefrontValidationRequest()
{
}

utility::string_t ShopifyStorefrontValidationRequest::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_StoreName.has_value())
	{
		rapidjson::Value StoreNameValue(TypeToJsonValue(m_StoreName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("storeName", StoreNameValue, JsonDoc.GetAllocator());
	}

	if (m_PrivateAccessToken.has_value())
	{
		rapidjson::Value PrivateAccessTokenValue(TypeToJsonValue(m_PrivateAccessToken, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("privateAccessToken", PrivateAccessTokenValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyStorefrontValidationRequest::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyStorefrontValidationRequest::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("storeName"))
	{
		const rapidjson::Value& StoreNameValue = JsonDoc["storeName"];

		if (StoreNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(StoreNameValue, m_StoreName, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member storeName is null!");
		}
	}

	if (JsonDoc.HasMember("privateAccessToken"))
	{
		const rapidjson::Value& PrivateAccessTokenValue = JsonDoc["privateAccessToken"];

		if (PrivateAccessTokenValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PrivateAccessTokenValue, m_PrivateAccessToken, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member privateAccessToken is null!");
		}
	}
}


utility::string_t ShopifyStorefrontValidationRequest::GetStoreName() const
{
	return m_StoreName.value();
}

bool ShopifyStorefrontValidationRequest::HasStoreName() const
{
	return m_StoreName.has_value();
}
void ShopifyStorefrontValidationRequest::SetStoreName(const utility::string_t& Value)
{
	m_StoreName = Value;
}
utility::string_t ShopifyStorefrontValidationRequest::GetPrivateAccessToken() const
{
	return m_PrivateAccessToken.value();
}

bool ShopifyStorefrontValidationRequest::HasPrivateAccessToken() const
{
	return m_PrivateAccessToken.has_value();
}
void ShopifyStorefrontValidationRequest::SetPrivateAccessToken(const utility::string_t& Value)
{
	m_PrivateAccessToken = Value;
}

ShopifyVariantOption::ShopifyVariantOption()
{
}
ShopifyVariantOption::~ShopifyVariantOption()
{
}

utility::string_t ShopifyVariantOption::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_OptionName.has_value())
	{
		rapidjson::Value OptionNameValue(TypeToJsonValue(m_OptionName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("optionName", OptionNameValue, JsonDoc.GetAllocator());
	}

	if (m_OptionValue.has_value())
	{
		rapidjson::Value OptionValueValue(TypeToJsonValue(m_OptionValue, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("optionValue", OptionValueValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ShopifyVariantOption::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ShopifyVariantOption::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("optionName"))
	{
		const rapidjson::Value& OptionNameValue = JsonDoc["optionName"];

		if (OptionNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OptionNameValue, m_OptionName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("optionValue"))
	{
		const rapidjson::Value& OptionValueValue = JsonDoc["optionValue"];

		if (OptionValueValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OptionValueValue, m_OptionValue, LogSystem);
		}
	}
}


utility::string_t ShopifyVariantOption::GetOptionName() const
{
	return m_OptionName.value();
}

bool ShopifyVariantOption::HasOptionName() const
{
	return m_OptionName.has_value();
}
utility::string_t ShopifyVariantOption::GetOptionValue() const
{
	return m_OptionValue.value();
}

bool ShopifyVariantOption::HasOptionValue() const
{
	return m_OptionValue.has_value();
}

SpaceEventDto::SpaceEventDto()
{
}
SpaceEventDto::~SpaceEventDto()
{
}

utility::string_t SpaceEventDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_SpaceId.has_value())
	{
		rapidjson::Value SpaceIdValue(TypeToJsonValue(m_SpaceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceId", SpaceIdValue, JsonDoc.GetAllocator());
	}

	if (m_SpaceOwnerId.has_value())
	{
		rapidjson::Value SpaceOwnerIdValue(TypeToJsonValue(m_SpaceOwnerId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceOwnerId", SpaceOwnerIdValue, JsonDoc.GetAllocator());
	}

	if (m_VendorEventId.has_value())
	{
		rapidjson::Value VendorEventIdValue(TypeToJsonValue(m_VendorEventId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorEventId", VendorEventIdValue, JsonDoc.GetAllocator());
	}

	if (m_VendorName.has_value())
	{
		rapidjson::Value VendorNameValue(TypeToJsonValue(m_VendorName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorName", VendorNameValue, JsonDoc.GetAllocator());
	}

	if (m_VendorEventUri.has_value())
	{
		rapidjson::Value VendorEventUriValue(TypeToJsonValue(m_VendorEventUri, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorEventUri", VendorEventUriValue, JsonDoc.GetAllocator());
	}

	if (m_IsTicketingActive.has_value())
	{
		rapidjson::Value IsTicketingActiveValue(TypeToJsonValue(m_IsTicketingActive, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("isTicketingActive", IsTicketingActiveValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void SpaceEventDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SpaceEventDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("spaceId"))
	{
		const rapidjson::Value& SpaceIdValue = JsonDoc["spaceId"];

		if (SpaceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceIdValue, m_SpaceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("spaceOwnerId"))
	{
		const rapidjson::Value& SpaceOwnerIdValue = JsonDoc["spaceOwnerId"];

		if (SpaceOwnerIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceOwnerIdValue, m_SpaceOwnerId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("vendorEventId"))
	{
		const rapidjson::Value& VendorEventIdValue = JsonDoc["vendorEventId"];

		if (VendorEventIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorEventIdValue, m_VendorEventId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("vendorName"))
	{
		const rapidjson::Value& VendorNameValue = JsonDoc["vendorName"];

		if (VendorNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorNameValue, m_VendorName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("vendorEventUri"))
	{
		const rapidjson::Value& VendorEventUriValue = JsonDoc["vendorEventUri"];

		if (VendorEventUriValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorEventUriValue, m_VendorEventUri, LogSystem);
		}
	}

	if (JsonDoc.HasMember("isTicketingActive"))
	{
		const rapidjson::Value& IsTicketingActiveValue = JsonDoc["isTicketingActive"];

		if (IsTicketingActiveValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(IsTicketingActiveValue, m_IsTicketingActive, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member isTicketingActive is null!");
		}
	}
}


utility::string_t SpaceEventDto::GetId() const
{
	return m_Id.value();
}

bool SpaceEventDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t SpaceEventDto::GetSpaceId() const
{
	return m_SpaceId.value();
}

bool SpaceEventDto::HasSpaceId() const
{
	return m_SpaceId.has_value();
}
utility::string_t SpaceEventDto::GetSpaceOwnerId() const
{
	return m_SpaceOwnerId.value();
}

bool SpaceEventDto::HasSpaceOwnerId() const
{
	return m_SpaceOwnerId.has_value();
}
utility::string_t SpaceEventDto::GetVendorEventId() const
{
	return m_VendorEventId.value();
}

bool SpaceEventDto::HasVendorEventId() const
{
	return m_VendorEventId.has_value();
}
void SpaceEventDto::SetVendorEventId(const utility::string_t& Value)
{
	m_VendorEventId = Value;
}
utility::string_t SpaceEventDto::GetVendorName() const
{
	return m_VendorName.value();
}

bool SpaceEventDto::HasVendorName() const
{
	return m_VendorName.has_value();
}
void SpaceEventDto::SetVendorName(const utility::string_t& Value)
{
	m_VendorName = Value;
}
utility::string_t SpaceEventDto::GetVendorEventUri() const
{
	return m_VendorEventUri.value();
}

bool SpaceEventDto::HasVendorEventUri() const
{
	return m_VendorEventUri.has_value();
}
void SpaceEventDto::SetVendorEventUri(const utility::string_t& Value)
{
	m_VendorEventUri = Value;
}
bool SpaceEventDto::GetIsTicketingActive() const
{
	return m_IsTicketingActive.value();
}

bool SpaceEventDto::HasIsTicketingActive() const
{
	return m_IsTicketingActive.has_value();
}
void SpaceEventDto::SetIsTicketingActive(const bool& Value)
{
	m_IsTicketingActive = Value;
}

SpaceEventDtoDataPage::SpaceEventDtoDataPage()
{
}
SpaceEventDtoDataPage::~SpaceEventDtoDataPage()
{
}

utility::string_t SpaceEventDtoDataPage::ToJson() const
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

void SpaceEventDtoDataPage::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SpaceEventDtoDataPage::FromJson", LogSystem);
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


const std::vector<std::shared_ptr<SpaceEventDto>>& SpaceEventDtoDataPage::GetItems() const
{
	return m_Items.value();
}

bool SpaceEventDtoDataPage::HasItems() const
{
	return m_Items.has_value();
}
void SpaceEventDtoDataPage::SetItems(const std::vector<std::shared_ptr<SpaceEventDto>>& Value)
{
	m_Items = Value;
}
int32_t SpaceEventDtoDataPage::GetSkip() const
{
	return m_Skip.value();
}

bool SpaceEventDtoDataPage::HasSkip() const
{
	return m_Skip.has_value();
}
void SpaceEventDtoDataPage::SetSkip(int32_t Value)
{
	m_Skip = Value;
}
int32_t SpaceEventDtoDataPage::GetLimit() const
{
	return m_Limit.value();
}

bool SpaceEventDtoDataPage::HasLimit() const
{
	return m_Limit.has_value();
}
void SpaceEventDtoDataPage::SetLimit(int32_t Value)
{
	m_Limit = Value;
}
int32_t SpaceEventDtoDataPage::GetItemCount() const
{
	return m_ItemCount.value();
}

bool SpaceEventDtoDataPage::HasItemCount() const
{
	return m_ItemCount.has_value();
}
void SpaceEventDtoDataPage::SetItemCount(int32_t Value)
{
	m_ItemCount = Value;
}
int64_t SpaceEventDtoDataPage::GetItemTotalCount() const
{
	return m_ItemTotalCount.value();
}

bool SpaceEventDtoDataPage::HasItemTotalCount() const
{
	return m_ItemTotalCount.has_value();
}
void SpaceEventDtoDataPage::SetItemTotalCount(int64_t Value)
{
	m_ItemTotalCount = Value;
}

SpaceTicketDto::SpaceTicketDto()
{
}
SpaceTicketDto::~SpaceTicketDto()
{
}

utility::string_t SpaceTicketDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_VendorEventId.has_value())
	{
		rapidjson::Value VendorEventIdValue(TypeToJsonValue(m_VendorEventId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorEventId", VendorEventIdValue, JsonDoc.GetAllocator());
	}

	if (m_VendorName.has_value())
	{
		rapidjson::Value VendorNameValue(TypeToJsonValue(m_VendorName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorName", VendorNameValue, JsonDoc.GetAllocator());
	}

	if (m_VendorTicketId.has_value())
	{
		rapidjson::Value VendorTicketIdValue(TypeToJsonValue(m_VendorTicketId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorTicketId", VendorTicketIdValue, JsonDoc.GetAllocator());
	}

	if (m_SpaceId.has_value())
	{
		rapidjson::Value SpaceIdValue(TypeToJsonValue(m_SpaceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("spaceId", SpaceIdValue, JsonDoc.GetAllocator());
	}

	if (m_TicketStatus.has_value())
	{
		rapidjson::Value TicketStatusValue(TypeToJsonValue(m_TicketStatus, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("ticketStatus", TicketStatusValue, JsonDoc.GetAllocator());
	}

	if (m_UserId.has_value())
	{
		rapidjson::Value UserIdValue(TypeToJsonValue(m_UserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("userId", UserIdValue, JsonDoc.GetAllocator());
	}

	if (m_EmailLower.has_value())
	{
		rapidjson::Value EmailLowerValue(TypeToJsonValue(m_EmailLower, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("emailLower", EmailLowerValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void SpaceTicketDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "SpaceTicketDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("vendorEventId"))
	{
		const rapidjson::Value& VendorEventIdValue = JsonDoc["vendorEventId"];

		if (VendorEventIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorEventIdValue, m_VendorEventId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("vendorName"))
	{
		const rapidjson::Value& VendorNameValue = JsonDoc["vendorName"];

		if (VendorNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorNameValue, m_VendorName, LogSystem);
		}
	}

	if (JsonDoc.HasMember("vendorTicketId"))
	{
		const rapidjson::Value& VendorTicketIdValue = JsonDoc["vendorTicketId"];

		if (VendorTicketIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorTicketIdValue, m_VendorTicketId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("spaceId"))
	{
		const rapidjson::Value& SpaceIdValue = JsonDoc["spaceId"];

		if (SpaceIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SpaceIdValue, m_SpaceId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("ticketStatus"))
	{
		const rapidjson::Value& TicketStatusValue = JsonDoc["ticketStatus"];

		if (TicketStatusValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(TicketStatusValue, m_TicketStatus, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member ticketStatus is null!");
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

	if (JsonDoc.HasMember("emailLower"))
	{
		const rapidjson::Value& EmailLowerValue = JsonDoc["emailLower"];

		if (EmailLowerValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(EmailLowerValue, m_EmailLower, LogSystem);
		}
	}
}


utility::string_t SpaceTicketDto::GetId() const
{
	return m_Id.value();
}

bool SpaceTicketDto::HasId() const
{
	return m_Id.has_value();
}
utility::string_t SpaceTicketDto::GetVendorEventId() const
{
	return m_VendorEventId.value();
}

bool SpaceTicketDto::HasVendorEventId() const
{
	return m_VendorEventId.has_value();
}
utility::string_t SpaceTicketDto::GetVendorName() const
{
	return m_VendorName.value();
}

bool SpaceTicketDto::HasVendorName() const
{
	return m_VendorName.has_value();
}
utility::string_t SpaceTicketDto::GetVendorTicketId() const
{
	return m_VendorTicketId.value();
}

bool SpaceTicketDto::HasVendorTicketId() const
{
	return m_VendorTicketId.has_value();
}
utility::string_t SpaceTicketDto::GetSpaceId() const
{
	return m_SpaceId.value();
}

bool SpaceTicketDto::HasSpaceId() const
{
	return m_SpaceId.has_value();
}
std::shared_ptr<TicketStatus> SpaceTicketDto::GetTicketStatus() const
{
	return m_TicketStatus.value();
}

bool SpaceTicketDto::HasTicketStatus() const
{
	return m_TicketStatus.has_value();
}
void SpaceTicketDto::SetTicketStatus(const std::shared_ptr<TicketStatus>& Value)
{
	m_TicketStatus = Value;
}
utility::string_t SpaceTicketDto::GetUserId() const
{
	return m_UserId.value();
}

bool SpaceTicketDto::HasUserId() const
{
	return m_UserId.has_value();
}
utility::string_t SpaceTicketDto::GetEmailLower() const
{
	return m_EmailLower.value();
}

bool SpaceTicketDto::HasEmailLower() const
{
	return m_EmailLower.has_value();
}

TicketStatus::TicketStatus()
{
}
TicketStatus::~TicketStatus()
{
}

utility::string_t TicketStatus::ToJson() const
{
	switch (Value)
	{
		case eTicketStatus::PURCHASED:
			return "Purchased";
		case eTicketStatus::REDEEMED:
			return "Redeemed";

		default:
			throw std::runtime_error("Unknown enum value!");
	}
}

void TicketStatus::FromJson(const utility::string_t& Val)
{
	if (Val == "Purchased")
	{
		Value = eTicketStatus::PURCHASED;
	}
	else if (Val == "Redeemed")
	{
		Value = eTicketStatus::REDEEMED;
	}
}

TicketStatus::eTicketStatus TicketStatus::GetValue() const
{
	return Value;
}

void TicketStatus::SetValue(TicketStatus::eTicketStatus const InValue)
{
	Value = InValue;
}

VendorProviderInfo::VendorProviderInfo()
{
}
VendorProviderInfo::~VendorProviderInfo()
{
}

utility::string_t VendorProviderInfo::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_VendorName.has_value())
	{
		rapidjson::Value VendorNameValue(TypeToJsonValue(m_VendorName, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("vendorName", VendorNameValue, JsonDoc.GetAllocator());
	}

	if (m_ClientId.has_value())
	{
		rapidjson::Value ClientIdValue(TypeToJsonValue(m_ClientId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("clientId", ClientIdValue, JsonDoc.GetAllocator());
	}

	if (m_AuthorizeEndpoint.has_value())
	{
		rapidjson::Value AuthorizeEndpointValue(TypeToJsonValue(m_AuthorizeEndpoint, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("authorizeEndpoint", AuthorizeEndpointValue, JsonDoc.GetAllocator());
	}

	if (m_OAuthRedirectUrl.has_value())
	{
		rapidjson::Value OAuthRedirectUrlValue(TypeToJsonValue(m_OAuthRedirectUrl, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("oAuthRedirectUrl", OAuthRedirectUrlValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void VendorProviderInfo::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "VendorProviderInfo::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("vendorName"))
	{
		const rapidjson::Value& VendorNameValue = JsonDoc["vendorName"];

		if (VendorNameValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(VendorNameValue, m_VendorName, LogSystem);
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

	if (JsonDoc.HasMember("authorizeEndpoint"))
	{
		const rapidjson::Value& AuthorizeEndpointValue = JsonDoc["authorizeEndpoint"];

		if (AuthorizeEndpointValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(AuthorizeEndpointValue, m_AuthorizeEndpoint, LogSystem);
		}
	}

	if (JsonDoc.HasMember("oAuthRedirectUrl"))
	{
		const rapidjson::Value& OAuthRedirectUrlValue = JsonDoc["oAuthRedirectUrl"];

		if (OAuthRedirectUrlValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(OAuthRedirectUrlValue, m_OAuthRedirectUrl, LogSystem);
		}
	}
}


utility::string_t VendorProviderInfo::GetVendorName() const
{
	return m_VendorName.value();
}

bool VendorProviderInfo::HasVendorName() const
{
	return m_VendorName.has_value();
}
void VendorProviderInfo::SetVendorName(const utility::string_t& Value)
{
	m_VendorName = Value;
}
utility::string_t VendorProviderInfo::GetClientId() const
{
	return m_ClientId.value();
}

bool VendorProviderInfo::HasClientId() const
{
	return m_ClientId.has_value();
}
void VendorProviderInfo::SetClientId(const utility::string_t& Value)
{
	m_ClientId = Value;
}
utility::string_t VendorProviderInfo::GetAuthorizeEndpoint() const
{
	return m_AuthorizeEndpoint.value();
}

bool VendorProviderInfo::HasAuthorizeEndpoint() const
{
	return m_AuthorizeEndpoint.has_value();
}
utility::string_t VendorProviderInfo::GetOAuthRedirectUrl() const
{
	return m_OAuthRedirectUrl.value();
}

bool VendorProviderInfo::HasOAuthRedirectUrl() const
{
	return m_OAuthRedirectUrl.has_value();
}


} // namespace csp::services::generated::aggregationservice