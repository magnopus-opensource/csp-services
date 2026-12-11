

#include "Dto.h"

#include "CSP/Common/Systems/Log/LogSystem.h"
#include "Common/Web/Json.h"
#include "Common/Web/Json_HttpPayload.h"

#include "Json/JsonParseHelper.h"
#include <optional>
#include <stdexcept>


using namespace csp::web;


namespace csp::services::generated::multiplayerservice
{


PubSubModel::PubSubModel()
{
}
PubSubModel::~PubSubModel()
{
}

utility::string_t PubSubModel::ToJson() const
{
	switch (Value)
	{
		case ePubSubModel::OBJECT:
			return "Object";
		case ePubSubModel::GLOBAL:
			return "Global";

		default:
			throw std::runtime_error("Unknown enum value!");
	}
}

void PubSubModel::FromJson(const utility::string_t& Val)
{
	if (Val == "Object")
	{
		Value = ePubSubModel::OBJECT;
	}
	else if (Val == "Global")
	{
		Value = ePubSubModel::GLOBAL;
	}
}

PubSubModel::ePubSubModel PubSubModel::GetValue() const
{
	return Value;
}

void PubSubModel::SetValue(PubSubModel::ePubSubModel const InValue)
{
	Value = InValue;
}

ScopeDto::ScopeDto()
{
}
ScopeDto::~ScopeDto()
{
}

utility::string_t ScopeDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_Id.has_value())
	{
		rapidjson::Value IdValue(TypeToJsonValue(m_Id, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("id", IdValue, JsonDoc.GetAllocator());
	}

	if (m_ReferenceId.has_value())
	{
		rapidjson::Value ReferenceIdValue(TypeToJsonValue(m_ReferenceId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("referenceId", ReferenceIdValue, JsonDoc.GetAllocator());
	}

	if (m_ReferenceType.has_value())
	{
		rapidjson::Value ReferenceTypeValue(TypeToJsonValue(m_ReferenceType, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("referenceType", ReferenceTypeValue, JsonDoc.GetAllocator());
	}

	if (m_Name.has_value())
	{
		rapidjson::Value NameValue(TypeToJsonValue(m_Name, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("name", NameValue, JsonDoc.GetAllocator());
	}

	if (m_PubSubModel.has_value())
	{
		rapidjson::Value PubSubModelValue(TypeToJsonValue(m_PubSubModel, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("pubSubModel", PubSubModelValue, JsonDoc.GetAllocator());
	}

	if (m_SolveRadius.has_value())
	{
		rapidjson::Value SolveRadiusValue(TypeToJsonValue(m_SolveRadius, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("solveRadius", SolveRadiusValue, JsonDoc.GetAllocator());
	}

	if (m_ManagedLeaderElection.has_value())
	{
		rapidjson::Value ManagedLeaderElectionValue(TypeToJsonValue(m_ManagedLeaderElection, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("managedLeaderElection", ManagedLeaderElectionValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ScopeDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ScopeDto::FromJson", LogSystem);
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

	if (JsonDoc.HasMember("pubSubModel"))
	{
		const rapidjson::Value& PubSubModelValue = JsonDoc["pubSubModel"];

		if (PubSubModelValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(PubSubModelValue, m_PubSubModel, LogSystem);
		}
		else
		{
			LogSystem.LogMsg(csp::common::LogLevel::Error, "Error: Non-nullable member pubSubModel is null!");
		}
	}

	if (JsonDoc.HasMember("solveRadius"))
	{
		const rapidjson::Value& SolveRadiusValue = JsonDoc["solveRadius"];

		if (SolveRadiusValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(SolveRadiusValue, m_SolveRadius, LogSystem);
		}
	}

	if (JsonDoc.HasMember("managedLeaderElection"))
	{
		const rapidjson::Value& ManagedLeaderElectionValue = JsonDoc["managedLeaderElection"];

		if (ManagedLeaderElectionValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ManagedLeaderElectionValue, m_ManagedLeaderElection, LogSystem);
		}
	}
}


utility::string_t ScopeDto::GetId() const
{
	return m_Id.value();
}

bool ScopeDto::HasId() const
{
	return m_Id.has_value();
}
void ScopeDto::SetId(const utility::string_t& Value)
{
	m_Id = Value;
}
utility::string_t ScopeDto::GetReferenceId() const
{
	return m_ReferenceId.value();
}

bool ScopeDto::HasReferenceId() const
{
	return m_ReferenceId.has_value();
}
void ScopeDto::SetReferenceId(const utility::string_t& Value)
{
	m_ReferenceId = Value;
}
utility::string_t ScopeDto::GetReferenceType() const
{
	return m_ReferenceType.value();
}

bool ScopeDto::HasReferenceType() const
{
	return m_ReferenceType.has_value();
}
void ScopeDto::SetReferenceType(const utility::string_t& Value)
{
	m_ReferenceType = Value;
}
utility::string_t ScopeDto::GetName() const
{
	return m_Name.value();
}

bool ScopeDto::HasName() const
{
	return m_Name.has_value();
}
void ScopeDto::SetName(const utility::string_t& Value)
{
	m_Name = Value;
}
std::shared_ptr<PubSubModel> ScopeDto::GetPubSubModel() const
{
	return m_PubSubModel.value();
}

bool ScopeDto::HasPubSubModel() const
{
	return m_PubSubModel.has_value();
}
void ScopeDto::SetPubSubModel(const std::shared_ptr<PubSubModel>& Value)
{
	m_PubSubModel = Value;
}
double ScopeDto::GetSolveRadius() const
{
	return m_SolveRadius.value();
}

bool ScopeDto::HasSolveRadius() const
{
	return m_SolveRadius.has_value();
}
void ScopeDto::SetSolveRadius(double Value)
{
	m_SolveRadius = Value;
}
bool ScopeDto::GetManagedLeaderElection() const
{
	return m_ManagedLeaderElection.value();
}

bool ScopeDto::HasManagedLeaderElection() const
{
	return m_ManagedLeaderElection.has_value();
}
void ScopeDto::SetManagedLeaderElection(const bool& Value)
{
	m_ManagedLeaderElection = Value;
}

ScopeLeaderDto::ScopeLeaderDto()
{
}
ScopeLeaderDto::~ScopeLeaderDto()
{
}

utility::string_t ScopeLeaderDto::ToJson() const
{
	rapidjson::Document JsonDoc(rapidjson::kObjectType);


	if (m_ScopeId.has_value())
	{
		rapidjson::Value ScopeIdValue(TypeToJsonValue(m_ScopeId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("scopeId", ScopeIdValue, JsonDoc.GetAllocator());
	}

	if (m_LeaderUserId.has_value())
	{
		rapidjson::Value LeaderUserIdValue(TypeToJsonValue(m_LeaderUserId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("leaderUserId", LeaderUserIdValue, JsonDoc.GetAllocator());
	}

	if (m_LeaderClientId.has_value())
	{
		rapidjson::Value LeaderClientIdValue(TypeToJsonValue(m_LeaderClientId, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("leaderClientId", LeaderClientIdValue, JsonDoc.GetAllocator());
	}

	if (m_ElectionInProgress.has_value())
	{
		rapidjson::Value ElectionInProgressValue(TypeToJsonValue(m_ElectionInProgress, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("electionInProgress", ElectionInProgressValue, JsonDoc.GetAllocator());
	}

	if (m_ExcludeConnectionIds.has_value())
	{
		rapidjson::Value ExcludeConnectionIdsValue(TypeToJsonValue(m_ExcludeConnectionIds, JsonDoc.GetAllocator()));
		JsonDoc.AddMember("excludeConnectionIds", ExcludeConnectionIdsValue, JsonDoc.GetAllocator());
	}


	return JsonDocToString(JsonDoc);
}

void ScopeLeaderDto::FromJson(const utility::string_t& Val, csp::common::LogSystem& LogSystem)
{
	rapidjson::Document JsonDoc;

	if (Val.c_str() == nullptr)
	{
		return;
	}

	rapidjson::ParseResult ok = csp::json::ParseWithErrorLogging(JsonDoc, Val, "ScopeLeaderDto::FromJson", LogSystem);
	if (!ok)
	{
		return;
	}


	if (JsonDoc.HasMember("scopeId"))
	{
		const rapidjson::Value& ScopeIdValue = JsonDoc["scopeId"];

		if (ScopeIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ScopeIdValue, m_ScopeId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("leaderUserId"))
	{
		const rapidjson::Value& LeaderUserIdValue = JsonDoc["leaderUserId"];

		if (LeaderUserIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LeaderUserIdValue, m_LeaderUserId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("leaderClientId"))
	{
		const rapidjson::Value& LeaderClientIdValue = JsonDoc["leaderClientId"];

		if (LeaderClientIdValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(LeaderClientIdValue, m_LeaderClientId, LogSystem);
		}
	}

	if (JsonDoc.HasMember("electionInProgress"))
	{
		const rapidjson::Value& ElectionInProgressValue = JsonDoc["electionInProgress"];

		if (ElectionInProgressValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ElectionInProgressValue, m_ElectionInProgress, LogSystem);
		}
	}

	if (JsonDoc.HasMember("excludeConnectionIds"))
	{
		const rapidjson::Value& ExcludeConnectionIdsValue = JsonDoc["excludeConnectionIds"];

		if (ExcludeConnectionIdsValue != rapidjson::Type::kNullType)
		{
			JsonValueToType(ExcludeConnectionIdsValue, m_ExcludeConnectionIds, LogSystem);
		}
	}
}


utility::string_t ScopeLeaderDto::GetScopeId() const
{
	return m_ScopeId.value();
}

bool ScopeLeaderDto::HasScopeId() const
{
	return m_ScopeId.has_value();
}
void ScopeLeaderDto::SetScopeId(const utility::string_t& Value)
{
	m_ScopeId = Value;
}
utility::string_t ScopeLeaderDto::GetLeaderUserId() const
{
	return m_LeaderUserId.value();
}

bool ScopeLeaderDto::HasLeaderUserId() const
{
	return m_LeaderUserId.has_value();
}
void ScopeLeaderDto::SetLeaderUserId(const utility::string_t& Value)
{
	m_LeaderUserId = Value;
}
int32_t ScopeLeaderDto::GetLeaderClientId() const
{
	return m_LeaderClientId.value();
}

bool ScopeLeaderDto::HasLeaderClientId() const
{
	return m_LeaderClientId.has_value();
}
void ScopeLeaderDto::SetLeaderClientId(int32_t Value)
{
	m_LeaderClientId = Value;
}
bool ScopeLeaderDto::GetElectionInProgress() const
{
	return m_ElectionInProgress.value();
}

bool ScopeLeaderDto::HasElectionInProgress() const
{
	return m_ElectionInProgress.has_value();
}
void ScopeLeaderDto::SetElectionInProgress(const bool& Value)
{
	m_ElectionInProgress = Value;
}
const std::vector<utility::string_t>& ScopeLeaderDto::GetExcludeConnectionIds() const
{
	return m_ExcludeConnectionIds.value();
}

bool ScopeLeaderDto::HasExcludeConnectionIds() const
{
	return m_ExcludeConnectionIds.has_value();
}
void ScopeLeaderDto::SetExcludeConnectionIds(const std::vector<utility::string_t>& Value)
{
	m_ExcludeConnectionIds = Value;
}


} // namespace csp::services::generated::multiplayerservice