

#pragma once

#include "Services/DtoBase/DtoBase.h"

#include <optional>


namespace csp::services::generated::multiplayerservice
{

class PubSubModel;
class ScopeDto;
class ScopeLeaderDto;



/// <summary>
/// Possible pub/sub models
/// </summary>
class PubSubModel : public csp::services::EnumBase
{
public:
	PubSubModel();
	virtual ~PubSubModel();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json) override;

	enum class ePubSubModel
	{
		OBJECT,
		GLOBAL

	};

	ePubSubModel GetValue() const;
	void SetValue(ePubSubModel const Value);

protected:
	ePubSubModel Value = {};
};

/// <summary>
/// Represents a scope and defines its behavior
/// </summary>
class ScopeDto : public csp::services::DtoBase
{
public:
	ScopeDto();
	virtual ~ScopeDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The id of the scope
	/// </summary>
	utility::string_t GetId() const;
	void SetId(const utility::string_t& Value);
	bool HasId() const;

	/// <summary>
	/// The id of the parent scope object
	/// </summary>
	utility::string_t GetReferenceId() const;
	void SetReferenceId(const utility::string_t& Value);
	bool HasReferenceId() const;

	/// <summary>
	/// The type of the reference with this scope
	/// </summary>
	utility::string_t GetReferenceType() const;
	void SetReferenceType(const utility::string_t& Value);
	bool HasReferenceType() const;

	/// <summary>
	/// The name of the scope
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	std::shared_ptr<PubSubModel> GetPubSubModel() const;
	void SetPubSubModel(const std::shared_ptr<PubSubModel>& Value);
	bool HasPubSubModel() const;

	/// <summary>
	/// Solve radius for scope in meters, only useful on object scopes
	/// </summary>
	double GetSolveRadius() const;
	void SetSolveRadius(double Value);
	bool HasSolveRadius() const;

	/// <summary>
	/// Whether the scope requires a managed leader election
	/// </summary>
	bool GetManagedLeaderElection() const;
	void SetManagedLeaderElection(const bool& Value);
	bool HasManagedLeaderElection() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_ReferenceId;
	std::optional<utility::string_t> m_ReferenceType;
	std::optional<utility::string_t> m_Name;
	std::optional<std::shared_ptr<PubSubModel>> m_PubSubModel;
	std::optional<double> m_SolveRadius;
	std::optional<bool> m_ManagedLeaderElection;
};

/// <summary>
/// Document containing data related to managing a scope leader
/// </summary>
class ScopeLeaderDto : public csp::services::DtoBase
{
public:
	ScopeLeaderDto();
	virtual ~ScopeLeaderDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Id of the scope
	/// </summary>
	utility::string_t GetScopeId() const;
	void SetScopeId(const utility::string_t& Value);
	bool HasScopeId() const;

	/// <summary>
	/// id of user who's connection is currently leader
	/// </summary>
	utility::string_t GetLeaderUserId() const;
	void SetLeaderUserId(const utility::string_t& Value);
	bool HasLeaderUserId() const;

	/// <summary>
	/// Client Id of the currently leader
	/// </summary>
	int32_t GetLeaderClientId() const;
	void SetLeaderClientId(int32_t Value);
	bool HasLeaderClientId() const;

	/// <summary>
	/// Set to true while an election is being actively managed
	/// </summary>
	bool GetElectionInProgress() const;
	void SetElectionInProgress(const bool& Value);
	bool HasElectionInProgress() const;

	/// <summary>
	/// List of connection ids to exclude from being elected as leader
	/// </summary>
	const std::vector<utility::string_t>& GetExcludeConnectionIds() const;
	void SetExcludeConnectionIds(const std::vector<utility::string_t>& Value);
	bool HasExcludeConnectionIds() const;


protected:
	std::optional<utility::string_t> m_ScopeId;
	std::optional<utility::string_t> m_LeaderUserId;
	std::optional<int32_t> m_LeaderClientId;
	std::optional<bool> m_ElectionInProgress;
	std::optional<std::vector<utility::string_t>> m_ExcludeConnectionIds;
};


} // namespace csp::services::generated::multiplayerservice