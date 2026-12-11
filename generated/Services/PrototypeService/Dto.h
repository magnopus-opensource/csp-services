

#pragma once

#include "Services/DtoBase/DtoBase.h"

#include <optional>


namespace csp::services::generated::prototypeservice
{

class AssetDetailDto;
class CopiedAssetDetailDto;
class CopiedPrototypeDto;
class CopyPrototypesResult;
class DuplicateGroupPrototypesOptions;
class GlobalScopeFilter;
class LocalizedString;
class PrototypeDto;
class PrototypeDtoDataPage;
class PrototypeFilters;
class SortDirection;



/// <summary>
/// Contains the details of An Asset File and what platforms it supports.
/// </summary>
class AssetDetailDto : public csp::services::DtoBase
{
public:
	AssetDetailDto();
	virtual ~AssetDetailDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Prototype this Asset is assigned to
	/// </summary>
	utility::string_t GetPrototypeId() const;
	bool HasPrototypeId() const;

	/// <summary>
	/// The unique identifier for this asset
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Filename for the asset, mainly useful for unity side
	/// </summary>
	utility::string_t GetFileName() const;
	bool HasFileName() const;

	/// <summary>
	/// The name of the asset
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// LanguageCode for the asset defaults to en-us
	/// </summary>
	utility::string_t GetLanguageCode() const;
	void SetLanguageCode(const utility::string_t& Value);
	bool HasLanguageCode() const;

	/// <summary>
	/// Type of Asset
	/// </summary>
	utility::string_t GetAssetType() const;
	void SetAssetType(const utility::string_t& Value);
	bool HasAssetType() const;

	/// <summary>
	/// List of the Platforms this asset supports
	/// </summary>
	const std::vector<utility::string_t>& GetSupportedPlatforms() const;
	void SetSupportedPlatforms(const std::vector<utility::string_t>& Value);
	bool HasSupportedPlatforms() const;

	/// <summary>
	/// What style is this asset:
	/// Low-Res, High-Res, Low-Bandwidth etc
	/// </summary>
	const std::vector<utility::string_t>& GetStyle() const;
	void SetStyle(const std::vector<utility::string_t>& Value);
	bool HasStyle() const;

	/// <summary>
	/// The Unique Identifier for a specific AddressableItem within a package
	/// </summary>
	[[deprecated("'addressableId' has been deprecated!")]]
	utility::string_t GetAddressableId() const;
	[[deprecated("'addressableId' has been deprecated!")]]
	void SetAddressableId(const utility::string_t& Value);
	bool HasAddressableId() const;

	/// <summary>
	/// The Reference Id associated with an outside application
	/// </summary>
	utility::string_t GetThirdPartyReferenceId() const;
	void SetThirdPartyReferenceId(const utility::string_t& Value);
	bool HasThirdPartyReferenceId() const;

	/// <summary>
	/// Url where the asset is able to be retrieved from
	/// </summary>
	utility::string_t GetUri() const;
	bool HasUri() const;

	/// <summary>
	/// Fully-qualified cloud-storage path of the current version of the asset
	/// (`gs://{bucket}/{object}`), for callers that hold their own credentials to the bucket and so
	/// cannot authenticate against the CDN that fronts Magnopus.Service.Prototype.Dtos.AssetDetailDto.Uri.
	/// </summary>
	utility::string_t GetCloudStoragePath() const;
	bool HasCloudStoragePath() const;

	/// <summary>
	/// An MD5 Hash of the uploaded file used to determine if the client needs to
	/// get an updated version.
	/// </summary>
	utility::string_t GetChecksum() const;
	bool HasChecksum() const;

	/// <summary>
	/// Version number of the Asset, this is used mostly for debugging when checking to see
	/// if the client version details match the services at a quick glance.
	/// </summary>
	utility::string_t GetVersion() const;
	bool HasVersion() const;

	/// <summary>
	/// Mimetype of the AssetDetail for web base solutions to know what the file type is
	/// and be able to handle it correctly.
	/// </summary>
	utility::string_t GetMimeType() const;
	bool HasMimeType() const;

	/// <summary>
	/// The external full URI to the location of media - this will never be populated on objects
	/// returned from the server - it is meant to set the Uri field on updates.
	/// </summary>
	utility::string_t GetExternalUri() const;
	void SetExternalUri(const utility::string_t& Value);
	bool HasExternalUri() const;

	/// <summary>
	/// MIME type set on the data at the associated path - this will never be populated on objects
	/// returned from the server - it is meant to set the MimeType field on updates.
	/// </summary>
	utility::string_t GetExternalMimeType() const;
	void SetExternalMimeType(const utility::string_t& Value);
	bool HasExternalMimeType() const;

	/// <summary>
	/// Path to the original asset
	/// </summary>
	utility::string_t GetOriginalAssetUri() const;
	void SetOriginalAssetUri(const utility::string_t& Value);
	bool HasOriginalAssetUri() const;

	/// <summary>
	/// Tags for this asset-detail
	/// or an empty list if none
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// Size of the current version of the raw asset in bytes - 0 if external or no file uploaded
	/// </summary>
	int64_t GetSizeInBytes() const;
	bool HasSizeInBytes() const;

	/// <summary>
	/// The most versions of this asset-detail's file to keep, or `null` to keep every version.
	/// </summary>
	int32_t GetMaxVersions() const;
	void SetMaxVersions(int32_t Value);
	bool HasMaxVersions() const;

	/// <summary>
	/// The date and time this asset detail was created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// The userId that created this asset detail
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The date and time this asset detail was updated
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// The userId that updated this asset detail
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// Whether this asset detail belongs to a global (cross-tenant) prototype.
	/// </summary>
	bool GetIsGlobal() const;
	bool HasIsGlobal() const;


protected:
	std::optional<utility::string_t> m_PrototypeId;
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_FileName;
	std::optional<utility::string_t> m_Name;
	std::optional<utility::string_t> m_LanguageCode;
	std::optional<utility::string_t> m_AssetType;
	std::optional<std::vector<utility::string_t>> m_SupportedPlatforms;
	std::optional<std::vector<utility::string_t>> m_Style;
	std::optional<utility::string_t> m_AddressableId;
	std::optional<utility::string_t> m_ThirdPartyReferenceId;
	std::optional<utility::string_t> m_Uri;
	std::optional<utility::string_t> m_CloudStoragePath;
	std::optional<utility::string_t> m_Checksum;
	std::optional<utility::string_t> m_Version;
	std::optional<utility::string_t> m_MimeType;
	std::optional<utility::string_t> m_ExternalUri;
	std::optional<utility::string_t> m_ExternalMimeType;
	std::optional<utility::string_t> m_OriginalAssetUri;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<int64_t> m_SizeInBytes;
	std::optional<int32_t> m_MaxVersions;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<bool> m_IsGlobal;
};

/// <summary>
/// The representation of an asset detail in the process of being copied somehow
/// </summary>
class CopiedAssetDetailDto : public csp::services::DtoBase
{
public:
	CopiedAssetDetailDto();
	virtual ~CopiedAssetDetailDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The id of the asset detail from which this was derived
	/// </summary>
	utility::string_t GetOriginalAssetDetailId() const;
	bool HasOriginalAssetDetailId() const;

	/// <summary>
	/// The id of the prototype to which the asset detail from which this was derived was attached
	/// </summary>
	utility::string_t GetOriginalPrototypeId() const;
	bool HasOriginalPrototypeId() const;

	/// <summary>
	/// Prototype this Asset is assigned to
	/// </summary>
	utility::string_t GetPrototypeId() const;
	bool HasPrototypeId() const;

	/// <summary>
	/// The unique identifier for this asset
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Filename for the asset, mainly useful for unity side
	/// </summary>
	utility::string_t GetFileName() const;
	bool HasFileName() const;

	/// <summary>
	/// The name of the asset
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// LanguageCode for the asset defaults to en-us
	/// </summary>
	utility::string_t GetLanguageCode() const;
	void SetLanguageCode(const utility::string_t& Value);
	bool HasLanguageCode() const;

	/// <summary>
	/// Type of Asset
	/// </summary>
	utility::string_t GetAssetType() const;
	void SetAssetType(const utility::string_t& Value);
	bool HasAssetType() const;

	/// <summary>
	/// List of the Platforms this asset supports
	/// </summary>
	const std::vector<utility::string_t>& GetSupportedPlatforms() const;
	void SetSupportedPlatforms(const std::vector<utility::string_t>& Value);
	bool HasSupportedPlatforms() const;

	/// <summary>
	/// What style is this asset:
	/// Low-Res, High-Res, Low-Bandwidth etc
	/// </summary>
	const std::vector<utility::string_t>& GetStyle() const;
	void SetStyle(const std::vector<utility::string_t>& Value);
	bool HasStyle() const;

	/// <summary>
	/// The Unique Identifier for a specific AddressableItem within a package
	/// </summary>
	[[deprecated("'addressableId' has been deprecated!")]]
	utility::string_t GetAddressableId() const;
	[[deprecated("'addressableId' has been deprecated!")]]
	void SetAddressableId(const utility::string_t& Value);
	bool HasAddressableId() const;

	/// <summary>
	/// The Reference Id associated with an outside application
	/// </summary>
	utility::string_t GetThirdPartyReferenceId() const;
	void SetThirdPartyReferenceId(const utility::string_t& Value);
	bool HasThirdPartyReferenceId() const;

	/// <summary>
	/// Url where the asset is able to be retrieved from
	/// </summary>
	utility::string_t GetUri() const;
	bool HasUri() const;

	/// <summary>
	/// Fully-qualified cloud-storage path of the current version of the asset
	/// (`gs://{bucket}/{object}`), for callers that hold their own credentials to the bucket and so
	/// cannot authenticate against the CDN that fronts Magnopus.Service.Prototype.Dtos.AssetDetailDto.Uri.
	/// </summary>
	utility::string_t GetCloudStoragePath() const;
	bool HasCloudStoragePath() const;

	/// <summary>
	/// An MD5 Hash of the uploaded file used to determine if the client needs to
	/// get an updated version.
	/// </summary>
	utility::string_t GetChecksum() const;
	bool HasChecksum() const;

	/// <summary>
	/// Version number of the Asset, this is used mostly for debugging when checking to see
	/// if the client version details match the services at a quick glance.
	/// </summary>
	utility::string_t GetVersion() const;
	bool HasVersion() const;

	/// <summary>
	/// Mimetype of the AssetDetail for web base solutions to know what the file type is
	/// and be able to handle it correctly.
	/// </summary>
	utility::string_t GetMimeType() const;
	bool HasMimeType() const;

	/// <summary>
	/// The external full URI to the location of media - this will never be populated on objects
	/// returned from the server - it is meant to set the Uri field on updates.
	/// </summary>
	utility::string_t GetExternalUri() const;
	void SetExternalUri(const utility::string_t& Value);
	bool HasExternalUri() const;

	/// <summary>
	/// MIME type set on the data at the associated path - this will never be populated on objects
	/// returned from the server - it is meant to set the MimeType field on updates.
	/// </summary>
	utility::string_t GetExternalMimeType() const;
	void SetExternalMimeType(const utility::string_t& Value);
	bool HasExternalMimeType() const;

	/// <summary>
	/// Path to the original asset
	/// </summary>
	utility::string_t GetOriginalAssetUri() const;
	void SetOriginalAssetUri(const utility::string_t& Value);
	bool HasOriginalAssetUri() const;

	/// <summary>
	/// Tags for this asset-detail
	/// or an empty list if none
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// Size of the current version of the raw asset in bytes - 0 if external or no file uploaded
	/// </summary>
	int64_t GetSizeInBytes() const;
	bool HasSizeInBytes() const;

	/// <summary>
	/// The most versions of this asset-detail's file to keep, or `null` to keep every version.
	/// </summary>
	int32_t GetMaxVersions() const;
	void SetMaxVersions(int32_t Value);
	bool HasMaxVersions() const;

	/// <summary>
	/// The date and time this asset detail was created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// The userId that created this asset detail
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The date and time this asset detail was updated
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// The userId that updated this asset detail
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// Whether this asset detail belongs to a global (cross-tenant) prototype.
	/// </summary>
	bool GetIsGlobal() const;
	bool HasIsGlobal() const;


protected:
	std::optional<utility::string_t> m_OriginalAssetDetailId;
	std::optional<utility::string_t> m_OriginalPrototypeId;
	std::optional<utility::string_t> m_PrototypeId;
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_FileName;
	std::optional<utility::string_t> m_Name;
	std::optional<utility::string_t> m_LanguageCode;
	std::optional<utility::string_t> m_AssetType;
	std::optional<std::vector<utility::string_t>> m_SupportedPlatforms;
	std::optional<std::vector<utility::string_t>> m_Style;
	std::optional<utility::string_t> m_AddressableId;
	std::optional<utility::string_t> m_ThirdPartyReferenceId;
	std::optional<utility::string_t> m_Uri;
	std::optional<utility::string_t> m_CloudStoragePath;
	std::optional<utility::string_t> m_Checksum;
	std::optional<utility::string_t> m_Version;
	std::optional<utility::string_t> m_MimeType;
	std::optional<utility::string_t> m_ExternalUri;
	std::optional<utility::string_t> m_ExternalMimeType;
	std::optional<utility::string_t> m_OriginalAssetUri;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<int64_t> m_SizeInBytes;
	std::optional<int32_t> m_MaxVersions;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<bool> m_IsGlobal;
};

/// <summary>
/// The representation of a prototype in the process of being copied somehow
/// </summary>
class CopiedPrototypeDto : public csp::services::DtoBase
{
public:
	CopiedPrototypeDto();
	virtual ~CopiedPrototypeDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The id of the prototype from which this was derived
	/// </summary>
	utility::string_t GetOriginalPrototypeId() const;
	bool HasOriginalPrototypeId() const;

	/// <summary>
	/// The id of the prototype to which this object was originally parented
	/// </summary>
	utility::string_t GetOriginalParentId() const;
	bool HasOriginalParentId() const;

	/// <summary>
	/// The unique identifier for this instance
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Name for the prototype
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// Tags for this prototype
	/// or an empty list if none
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// Collection of metadata for this prototype
	/// or an empty dictionary if none
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetMetadata() const;
	void SetMetadata(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasMetadata() const;

	/// <summary>
	/// Collection of translations stored per key meant to be shown in localized user interfaces.
	/// </summary>
	const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& GetUiStrings() const;
	void SetUiStrings(const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& Value);
	bool HasUiStrings() const;

	/// <summary>
	/// Collection of default states for certain items such as reward items.
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetState() const;
	void SetState(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasState() const;

	/// <summary>
	/// The Point of Interest ID that contains geospatial data related to this Prototype
	/// </summary>
	utility::string_t GetPointOfInterestId() const;
	void SetPointOfInterestId(const utility::string_t& Value);
	bool HasPointOfInterestId() const;

	/// <summary>
	/// The Parent PrototypeId to this particular record, if any
	/// </summary>
	utility::string_t GetParentId() const;
	void SetParentId(const utility::string_t& Value);
	bool HasParentId() const;

	/// <summary>
	/// If this prototype can only be viewed by a specific set of group ids
	/// </summary>
	const std::vector<utility::string_t>& GetGroupIds() const;
	void SetGroupIds(const std::vector<utility::string_t>& Value);
	bool HasGroupIds() const;

	/// <summary>
	/// The user identity which created this instance
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The date and time this prototype was first created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// The user identity which last updated this instance
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// The date and time this prototype was last updated
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// There can be only one... instantiated prototype per user
	/// </summary>
	bool GetHighlander() const;
	void SetHighlander(const bool& Value);
	bool HasHighlander() const;

	/// <summary>
	/// Type of the prototype
	/// </summary>
	utility::string_t GetType() const;
	void SetType(const utility::string_t& Value);
	bool HasType() const;

	/// <summary>
	/// Whether the prototype is owned by the system
	/// </summary>
	bool GetSystemOwned() const;
	void SetSystemOwned(const bool& Value);
	bool HasSystemOwned() const;

	/// <summary>
	/// Whether the prototype is owned by the user who created it
	/// </summary>
	utility::string_t GetPrototypeOwnerId() const;
	void SetPrototypeOwnerId(const utility::string_t& Value);
	bool HasPrototypeOwnerId() const;

	/// <summary>
	/// Whether this prototype is a global (cross-tenant) platform record.
	/// </summary>
	bool GetIsGlobal() const;
	void SetIsGlobal(const bool& Value);
	bool HasIsGlobal() const;

	/// <summary>
	/// Access restrictions for read, if none, publicly readable
	/// </summary>
	const std::vector<utility::string_t>& GetReadAccess() const;
	void SetReadAccess(const std::vector<utility::string_t>& Value);
	bool HasReadAccess() const;

	/// <summary>
	/// Access restrictions for write, if none, publicly writeable
	/// </summary>
	const std::vector<utility::string_t>& GetWriteAccess() const;
	void SetWriteAccess(const std::vector<utility::string_t>& Value);
	bool HasWriteAccess() const;


protected:
	std::optional<utility::string_t> m_OriginalPrototypeId;
	std::optional<utility::string_t> m_OriginalParentId;
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_Name;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<std::map<utility::string_t, utility::string_t>> m_Metadata;
	std::optional<std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>> m_UiStrings;
	std::optional<std::map<utility::string_t, utility::string_t>> m_State;
	std::optional<utility::string_t> m_PointOfInterestId;
	std::optional<utility::string_t> m_ParentId;
	std::optional<std::vector<utility::string_t>> m_GroupIds;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<bool> m_Highlander;
	std::optional<utility::string_t> m_Type;
	std::optional<bool> m_SystemOwned;
	std::optional<utility::string_t> m_PrototypeOwnerId;
	std::optional<bool> m_IsGlobal;
	std::optional<std::vector<utility::string_t>> m_ReadAccess;
	std::optional<std::vector<utility::string_t>> m_WriteAccess;
};

/// <summary>
/// result of an attempt to import group prototypes
/// </summary>
class CopyPrototypesResult : public csp::services::DtoBase
{
public:
	CopyPrototypesResult();
	virtual ~CopyPrototypesResult();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// the prototypes that were created
	/// </summary>
	const std::vector<std::shared_ptr<CopiedPrototypeDto>>& GetPrototypes() const;
	void SetPrototypes(const std::vector<std::shared_ptr<CopiedPrototypeDto>>& Value);
	bool HasPrototypes() const;

	/// <summary>
	/// the assets that were created
	/// </summary>
	const std::vector<std::shared_ptr<CopiedAssetDetailDto>>& GetAssetDetails() const;
	void SetAssetDetails(const std::vector<std::shared_ptr<CopiedAssetDetailDto>>& Value);
	bool HasAssetDetails() const;

	/// <summary>
	/// The old ID as key and the new ID as value
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetIdLookup() const;
	void SetIdLookup(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasIdLookup() const;

	/// <summary>
	/// Whether the call is async processing - if yes, then the expectation is that the other properties are empty
	/// </summary>
	bool GetAsyncProcessing() const;
	void SetAsyncProcessing(const bool& Value);
	bool HasAsyncProcessing() const;


protected:
	std::optional<std::vector<std::shared_ptr<CopiedPrototypeDto>>> m_Prototypes;
	std::optional<std::vector<std::shared_ptr<CopiedAssetDetailDto>>> m_AssetDetails;
	std::optional<std::map<utility::string_t, utility::string_t>> m_IdLookup;
	std::optional<bool> m_AsyncProcessing;
};

/// <summary>
/// Options related to exporting group prototypes
/// </summary>
class DuplicateGroupPrototypesOptions : public csp::services::DtoBase
{
public:
	DuplicateGroupPrototypesOptions();
	virtual ~DuplicateGroupPrototypesOptions();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The groupId to which the original Prototypes are associated
	/// </summary>
	utility::string_t GetOriginalGroupId() const;
	void SetOriginalGroupId(const utility::string_t& Value);
	bool HasOriginalGroupId() const;

	/// <summary>
	/// The groupId to which the new Prototypes should be associated
	/// </summary>
	utility::string_t GetNewGroupId() const;
	void SetNewGroupId(const utility::string_t& Value);
	bool HasNewGroupId() const;

	std::shared_ptr<PrototypeFilters> GetAdditionalFilters() const;
	void SetAdditionalFilters(const std::shared_ptr<PrototypeFilters>& Value);
	bool HasAdditionalFilters() const;

	/// <summary>
	/// Whether to perform the operation synchronously nor not
	/// </summary>
	bool GetAsyncCall() const;
	void SetAsyncCall(const bool& Value);
	bool HasAsyncCall() const;

	/// <summary>
	/// SuperUsers can duplicate prototypes on behalf of another user, ensuring access for that user
	/// </summary>
	utility::string_t GetOnBehalfOf() const;
	void SetOnBehalfOf(const utility::string_t& Value);
	bool HasOnBehalfOf() const;

	/// <summary>
	/// Whether to do a shallow copy and reference original assets vs copy them
	/// </summary>
	bool GetShallowCopy() const;
	void SetShallowCopy(const bool& Value);
	bool HasShallowCopy() const;

	/// <summary>
	/// Whether to include assets generated by musubi or not
	/// </summary>
	bool GetIncludeMusubiGeneratedAssets() const;
	void SetIncludeMusubiGeneratedAssets(const bool& Value);
	bool HasIncludeMusubiGeneratedAssets() const;

	/// <summary>
	/// The id of the overall distributed operation
	/// </summary>
	utility::string_t GetCoalescenceId() const;
	void SetCoalescenceId(const utility::string_t& Value);
	bool HasCoalescenceId() const;


protected:
	std::optional<utility::string_t> m_OriginalGroupId;
	std::optional<utility::string_t> m_NewGroupId;
	std::optional<std::shared_ptr<PrototypeFilters>> m_AdditionalFilters;
	std::optional<bool> m_AsyncCall;
	std::optional<utility::string_t> m_OnBehalfOf;
	std::optional<bool> m_ShallowCopy;
	std::optional<bool> m_IncludeMusubiGeneratedAssets;
	std::optional<utility::string_t> m_CoalescenceId;
};

/// <summary>
/// Search-time toggle for how cross-tenant ("global") records combine with the caller's tenant data.
/// See Section 9 of mcs-global-prototypes-plan.md.
/// </summary>
class GlobalScopeFilter : public csp::services::EnumBase
{
public:
	GlobalScopeFilter();
	virtual ~GlobalScopeFilter();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json) override;

	enum class eGlobalScopeFilter
	{
		BOTH,
		GLOBALONLY,
		TENANTONLY

	};

	eGlobalScopeFilter GetValue() const;
	void SetValue(eGlobalScopeFilter const Value);

protected:
	eGlobalScopeFilter Value = {};
};

class LocalizedString : public csp::services::DtoBase
{
public:
	LocalizedString();
	virtual ~LocalizedString();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	utility::string_t GetLanguageCode() const;
	void SetLanguageCode(const utility::string_t& Value);
	bool HasLanguageCode() const;

	utility::string_t GetValue() const;
	void SetValue(const utility::string_t& Value);
	bool HasValue() const;


protected:
	std::optional<utility::string_t> m_LanguageCode;
	std::optional<utility::string_t> m_Value;
};

/// <summary>
/// Prototype data transform object
/// </summary>
class PrototypeDto : public csp::services::DtoBase
{
public:
	PrototypeDto();
	virtual ~PrototypeDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for this instance
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Name for the prototype
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// Tags for this prototype
	/// or an empty list if none
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// Collection of metadata for this prototype
	/// or an empty dictionary if none
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetMetadata() const;
	void SetMetadata(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasMetadata() const;

	/// <summary>
	/// Collection of translations stored per key meant to be shown in localized user interfaces.
	/// </summary>
	const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& GetUiStrings() const;
	void SetUiStrings(const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& Value);
	bool HasUiStrings() const;

	/// <summary>
	/// Collection of default states for certain items such as reward items.
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetState() const;
	void SetState(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasState() const;

	/// <summary>
	/// The Point of Interest ID that contains geospatial data related to this Prototype
	/// </summary>
	utility::string_t GetPointOfInterestId() const;
	void SetPointOfInterestId(const utility::string_t& Value);
	bool HasPointOfInterestId() const;

	/// <summary>
	/// The Parent PrototypeId to this particular record, if any
	/// </summary>
	utility::string_t GetParentId() const;
	void SetParentId(const utility::string_t& Value);
	bool HasParentId() const;

	/// <summary>
	/// If this prototype can only be viewed by a specific set of group ids
	/// </summary>
	const std::vector<utility::string_t>& GetGroupIds() const;
	void SetGroupIds(const std::vector<utility::string_t>& Value);
	bool HasGroupIds() const;

	/// <summary>
	/// The user identity which created this instance
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// The date and time this prototype was first created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// The user identity which last updated this instance
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// The date and time this prototype was last updated
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// There can be only one... instantiated prototype per user
	/// </summary>
	bool GetHighlander() const;
	void SetHighlander(const bool& Value);
	bool HasHighlander() const;

	/// <summary>
	/// Type of the prototype
	/// </summary>
	utility::string_t GetType() const;
	void SetType(const utility::string_t& Value);
	bool HasType() const;

	/// <summary>
	/// Whether the prototype is owned by the system
	/// </summary>
	bool GetSystemOwned() const;
	void SetSystemOwned(const bool& Value);
	bool HasSystemOwned() const;

	/// <summary>
	/// Whether the prototype is owned by the user who created it
	/// </summary>
	utility::string_t GetPrototypeOwnerId() const;
	void SetPrototypeOwnerId(const utility::string_t& Value);
	bool HasPrototypeOwnerId() const;

	/// <summary>
	/// Whether this prototype is a global (cross-tenant) platform record.
	/// </summary>
	bool GetIsGlobal() const;
	void SetIsGlobal(const bool& Value);
	bool HasIsGlobal() const;

	/// <summary>
	/// Access restrictions for read, if none, publicly readable
	/// </summary>
	const std::vector<utility::string_t>& GetReadAccess() const;
	void SetReadAccess(const std::vector<utility::string_t>& Value);
	bool HasReadAccess() const;

	/// <summary>
	/// Access restrictions for write, if none, publicly writeable
	/// </summary>
	const std::vector<utility::string_t>& GetWriteAccess() const;
	void SetWriteAccess(const std::vector<utility::string_t>& Value);
	bool HasWriteAccess() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_Name;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<std::map<utility::string_t, utility::string_t>> m_Metadata;
	std::optional<std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>> m_UiStrings;
	std::optional<std::map<utility::string_t, utility::string_t>> m_State;
	std::optional<utility::string_t> m_PointOfInterestId;
	std::optional<utility::string_t> m_ParentId;
	std::optional<std::vector<utility::string_t>> m_GroupIds;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<bool> m_Highlander;
	std::optional<utility::string_t> m_Type;
	std::optional<bool> m_SystemOwned;
	std::optional<utility::string_t> m_PrototypeOwnerId;
	std::optional<bool> m_IsGlobal;
	std::optional<std::vector<utility::string_t>> m_ReadAccess;
	std::optional<std::vector<utility::string_t>> m_WriteAccess;
};

class PrototypeDtoDataPage : public csp::services::DtoBase
{
public:
	PrototypeDtoDataPage();
	virtual ~PrototypeDtoDataPage();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	const std::vector<std::shared_ptr<PrototypeDto>>& GetItems() const;
	void SetItems(const std::vector<std::shared_ptr<PrototypeDto>>& Value);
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
	std::optional<std::vector<std::shared_ptr<PrototypeDto>>> m_Items;
	std::optional<int32_t> m_Skip;
	std::optional<int32_t> m_Limit;
	std::optional<int32_t> m_ItemCount;
	std::optional<int64_t> m_ItemTotalCount;
};

/// <summary>
/// Filters to search for prototypes
/// </summary>
class PrototypeFilters : public csp::services::DtoBase
{
public:
	PrototypeFilters();
	virtual ~PrototypeFilters();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The tags the prototype must contain
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// The tags the prototype must not contain
	/// </summary>
	const std::vector<utility::string_t>& GetExcludedTags() const;
	void SetExcludedTags(const std::vector<utility::string_t>& Value);
	bool HasExcludedTags() const;

	/// <summary>
	/// Each prototype must contain ALL listed Magnopus.Service.Prototype.Structures.PrototypeFilters.Tags
	/// (default is false - ANY)
	/// </summary>
	bool GetTagsAll() const;
	void SetTagsAll(const bool& Value);
	bool HasTagsAll() const;

	/// <summary>
	/// Unique identifiers of associated prototypes
	/// </summary>
	const std::vector<utility::string_t>& GetIds() const;
	void SetIds(const std::vector<utility::string_t>& Value);
	bool HasIds() const;

	/// <summary>
	/// Unique names of associated prototypes
	/// </summary>
	const std::vector<utility::string_t>& GetNames() const;
	void SetNames(const std::vector<utility::string_t>& Value);
	bool HasNames() const;

	/// <summary>
	/// Partial Name(s) used for searching
	/// </summary>
	const std::vector<utility::string_t>& GetPartialNames() const;
	void SetPartialNames(const std::vector<utility::string_t>& Value);
	bool HasPartialNames() const;

	/// <summary>
	/// Unique identifiers of associated prototypes to be excluded
	/// </summary>
	const std::vector<utility::string_t>& GetExcludedIds() const;
	void SetExcludedIds(const std::vector<utility::string_t>& Value);
	bool HasExcludedIds() const;

	/// <summary>
	/// Unique identifiers of associated points of interest
	/// </summary>
	const std::vector<utility::string_t>& GetPointOfInterestIds() const;
	void SetPointOfInterestIds(const std::vector<utility::string_t>& Value);
	bool HasPointOfInterestIds() const;

	/// <summary>
	/// The ParentId of the Prototype
	/// </summary>
	utility::string_t GetParentId() const;
	void SetParentId(const utility::string_t& Value);
	bool HasParentId() const;

	/// <summary>
	/// The GroupIds of the prototype (if any)
	/// </summary>
	const std::vector<utility::string_t>& GetGroupIds() const;
	void SetGroupIds(const std::vector<utility::string_t>& Value);
	bool HasGroupIds() const;

	/// <summary>
	/// The types of prototypes to search for
	/// </summary>
	const std::vector<utility::string_t>& GetTypes() const;
	void SetTypes(const std::vector<utility::string_t>& Value);
	bool HasTypes() const;

	/// <summary>
	/// Search for prototypes with or without associated groups
	/// </summary>
	bool GetHasGroup() const;
	void SetHasGroup(const bool& Value);
	bool HasHasGroup() const;

	/// <summary>
	/// Search for prototypes created by the UserId
	/// </summary>
	utility::string_t GetCreatedBy() const;
	void SetCreatedBy(const utility::string_t& Value);
	bool HasCreatedBy() const;

	/// <summary>
	/// Search for prototypes created after this date (including this date)
	/// </summary>
	utility::string_t GetCreatedAfter() const;
	void SetCreatedAfter(const utility::string_t& Value);
	bool HasCreatedAfter() const;

	/// <summary>
	/// Owning User Ids
	/// </summary>
	const std::vector<utility::string_t>& GetPrototypeOwnerIds() const;
	void SetPrototypeOwnerIds(const std::vector<utility::string_t>& Value);
	bool HasPrototypeOwnerIds() const;

	/// <summary>
	/// Filters on read access
	/// </summary>
	const std::vector<utility::string_t>& GetReadAccessFilters() const;
	void SetReadAccessFilters(const std::vector<utility::string_t>& Value);
	bool HasReadAccessFilters() const;

	/// <summary>
	/// Filters on write access
	/// </summary>
	const std::vector<utility::string_t>& GetWriteAccessFilters() const;
	void SetWriteAccessFilters(const std::vector<utility::string_t>& Value);
	bool HasWriteAccessFilters() const;

	/// <summary>
	/// The types of prototypes to exclude from the search
	/// </summary>
	const std::vector<utility::string_t>& GetExcludedTypes() const;
	void SetExcludedTypes(const std::vector<utility::string_t>& Value);
	bool HasExcludedTypes() const;

	std::shared_ptr<GlobalScopeFilter> GetScope() const;
	void SetScope(const std::shared_ptr<GlobalScopeFilter>& Value);
	bool HasScope() const;


protected:
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<std::vector<utility::string_t>> m_ExcludedTags;
	std::optional<bool> m_TagsAll;
	std::optional<std::vector<utility::string_t>> m_Ids;
	std::optional<std::vector<utility::string_t>> m_Names;
	std::optional<std::vector<utility::string_t>> m_PartialNames;
	std::optional<std::vector<utility::string_t>> m_ExcludedIds;
	std::optional<std::vector<utility::string_t>> m_PointOfInterestIds;
	std::optional<utility::string_t> m_ParentId;
	std::optional<std::vector<utility::string_t>> m_GroupIds;
	std::optional<std::vector<utility::string_t>> m_Types;
	std::optional<bool> m_HasGroup;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_CreatedAfter;
	std::optional<std::vector<utility::string_t>> m_PrototypeOwnerIds;
	std::optional<std::vector<utility::string_t>> m_ReadAccessFilters;
	std::optional<std::vector<utility::string_t>> m_WriteAccessFilters;
	std::optional<std::vector<utility::string_t>> m_ExcludedTypes;
	std::optional<std::shared_ptr<GlobalScopeFilter>> m_Scope;
};

class SortDirection : public csp::services::EnumBase
{
public:
	SortDirection();
	virtual ~SortDirection();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json) override;

	enum class eSortDirection
	{
		ASCENDING,
		DESCENDING

	};

	eSortDirection GetValue() const;
	void SetValue(eSortDirection const Value);

protected:
	eSortDirection Value = {};
};


} // namespace csp::services::generated::prototypeservice