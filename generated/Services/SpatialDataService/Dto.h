

#pragma once

#include "Services/DtoBase/DtoBase.h"

#include <optional>


namespace csp::services::generated::spatialdataservice
{

class AnchorDto;
class AnchorDtoDataPage;
class AnchorPosition;
class AnchorResolutionDto;
class AnchorRotation;
class GeoCoord;
class LocalizedString;
class MediaType;
class PointOfInterestDto;
class PointOfInterestDtoDataPage;
class Rotation;
class Scale;
class Transform;
class Translation;



/// <summary>
/// Spatial data transform object
/// </summary>
class AnchorDto : public csp::services::DtoBase
{
public:
	AnchorDto();
	virtual ~AnchorDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Unique identifier for an anchor
	/// </summary>
	utility::string_t GetId() const;
	void SetId(const utility::string_t& Value);
	bool HasId() const;

	/// <summary>
	/// Unique auto generated bson identifier for an anchor
	/// </summary>
	utility::string_t GetMgsId() const;
	bool HasMgsId() const;

	/// <summary>
	/// Unique identifier for an anchor from third party
	/// </summary>
	utility::string_t GetThirdPartyAnchorId() const;
	void SetThirdPartyAnchorId(const utility::string_t& Value);
	bool HasThirdPartyAnchorId() const;

	/// <summary>
	/// Third party provider name
	/// </summary>
	utility::string_t GetThirdPartyProviderName() const;
	void SetThirdPartyProviderName(const utility::string_t& Value);
	bool HasThirdPartyProviderName() const;

	/// <summary>
	/// Unique identifier of another high-level domain object to which this anchor and other anchors are associated
	/// </summary>
	utility::string_t GetReferenceId() const;
	void SetReferenceId(const utility::string_t& Value);
	bool HasReferenceId() const;

	/// <summary>
	/// Unique identifier of another prototype object to which this anchor is oriented/attached
	/// </summary>
	utility::string_t GetAnchoredPrototypeId() const;
	void SetAnchoredPrototypeId(const utility::string_t& Value);
	bool HasAnchoredPrototypeId() const;

	/// <summary>
	/// Unique identifier of the specific multiplayer object to which this anchor is oriented/attached
	/// </summary>
	int32_t GetAnchoredMultiplayerObjectId() const;
	void SetAnchoredMultiplayerObjectId(int32_t Value);
	bool HasAnchoredMultiplayerObjectId() const;

	/// <summary>
	/// The Spatial Anchor key value data
	/// </summary>
	const std::map<utility::string_t, utility::string_t>& GetSpatialKeyValue() const;
	void SetSpatialKeyValue(const std::map<utility::string_t, utility::string_t>& Value);
	bool HasSpatialKeyValue() const;

	std::shared_ptr<GeoCoord> GetLocation() const;
	void SetLocation(const std::shared_ptr<GeoCoord>& Value);
	bool HasLocation() const;

	std::shared_ptr<AnchorPosition> GetPosition() const;
	void SetPosition(const std::shared_ptr<AnchorPosition>& Value);
	bool HasPosition() const;

	std::shared_ptr<AnchorRotation> GetRotation() const;
	void SetRotation(const std::shared_ptr<AnchorRotation>& Value);
	bool HasRotation() const;

	/// <summary>
	/// Tags for the anchor
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// Anchor Hosting Timestamp
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// Anchor Hosting User
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_MgsId;
	std::optional<utility::string_t> m_ThirdPartyAnchorId;
	std::optional<utility::string_t> m_ThirdPartyProviderName;
	std::optional<utility::string_t> m_ReferenceId;
	std::optional<utility::string_t> m_AnchoredPrototypeId;
	std::optional<int32_t> m_AnchoredMultiplayerObjectId;
	std::optional<std::map<utility::string_t, utility::string_t>> m_SpatialKeyValue;
	std::optional<std::shared_ptr<GeoCoord>> m_Location;
	std::optional<std::shared_ptr<AnchorPosition>> m_Position;
	std::optional<std::shared_ptr<AnchorRotation>> m_Rotation;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_CreatedBy;
};

class AnchorDtoDataPage : public csp::services::DtoBase
{
public:
	AnchorDtoDataPage();
	virtual ~AnchorDtoDataPage();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	const std::vector<std::shared_ptr<AnchorDto>>& GetItems() const;
	void SetItems(const std::vector<std::shared_ptr<AnchorDto>>& Value);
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
	std::optional<std::vector<std::shared_ptr<AnchorDto>>> m_Items;
	std::optional<int32_t> m_Skip;
	std::optional<int32_t> m_Limit;
	std::optional<int32_t> m_ItemCount;
	std::optional<int64_t> m_ItemTotalCount;
};

/// <summary>
/// Position in Cartesian coordinates of an anchor
/// </summary>
class AnchorPosition : public csp::services::DtoBase
{
public:
	AnchorPosition();
	virtual ~AnchorPosition();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// X value of the position vector
	/// </summary>
	double GetX() const;
	void SetX(double Value);
	bool HasX() const;

	/// <summary>
	/// Y value of the position vector
	/// </summary>
	double GetY() const;
	void SetY(double Value);
	bool HasY() const;

	/// <summary>
	/// Z value of the position vector
	/// </summary>
	double GetZ() const;
	void SetZ(double Value);
	bool HasZ() const;


protected:
	std::optional<double> m_X;
	std::optional<double> m_Y;
	std::optional<double> m_Z;
};

/// <summary>
/// Anchor resolution transform object
/// </summary>
class AnchorResolutionDto : public csp::services::DtoBase
{
public:
	AnchorResolutionDto();
	virtual ~AnchorResolutionDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The unique identifier for this instance
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// Unique Identifier of anchor
	/// </summary>
	utility::string_t GetAnchorId() const;
	void SetAnchorId(const utility::string_t& Value);
	bool HasAnchorId() const;

	/// <summary>
	/// Successfully resolved value for an anchor
	/// </summary>
	bool GetSuccessfullyResolved() const;
	void SetSuccessfullyResolved(const bool& Value);
	bool HasSuccessfullyResolved() const;

	/// <summary>
	/// Number of resolve attemped for an anchor
	/// </summary>
	int32_t GetResolveAttempted() const;
	void SetResolveAttempted(int32_t Value);
	bool HasResolveAttempted() const;

	/// <summary>
	/// Resolve time of anchor in seconds
	/// </summary>
	double GetResolveTime() const;
	void SetResolveTime(double Value);
	bool HasResolveTime() const;

	/// <summary>
	/// Tags for the anchor
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_AnchorId;
	std::optional<bool> m_SuccessfullyResolved;
	std::optional<int32_t> m_ResolveAttempted;
	std::optional<double> m_ResolveTime;
	std::optional<std::vector<utility::string_t>> m_Tags;
};

/// <summary>
/// Rotation in Cartesian coordinates of an anchor
/// </summary>
class AnchorRotation : public csp::services::DtoBase
{
public:
	AnchorRotation();
	virtual ~AnchorRotation();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// X value of the Quaternion
	/// </summary>
	double GetX() const;
	void SetX(double Value);
	bool HasX() const;

	/// <summary>
	/// Y value of the Quaternion
	/// </summary>
	double GetY() const;
	void SetY(double Value);
	bool HasY() const;

	/// <summary>
	/// Z value of the Quaternion
	/// </summary>
	double GetZ() const;
	void SetZ(double Value);
	bool HasZ() const;

	/// <summary>
	/// W value of the Quaternion
	/// </summary>
	double GetW() const;
	void SetW(double Value);
	bool HasW() const;


protected:
	std::optional<double> m_X;
	std::optional<double> m_Y;
	std::optional<double> m_Z;
	std::optional<double> m_W;
};

/// <summary>
/// Geographical coordinate transfer object
/// </summary>
class GeoCoord : public csp::services::DtoBase
{
public:
	GeoCoord();
	virtual ~GeoCoord();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Longitude of the coordinate
	/// </summary>
	double GetLongitude() const;
	void SetLongitude(double Value);
	bool HasLongitude() const;

	/// <summary>
	/// Latitude of the coordinate
	/// </summary>
	double GetLatitude() const;
	void SetLatitude(double Value);
	bool HasLatitude() const;


protected:
	std::optional<double> m_Longitude;
	std::optional<double> m_Latitude;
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

class MediaType : public csp::services::EnumBase
{
public:
	MediaType();
	virtual ~MediaType();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json) override;

	enum class eMediaType
	{
		VERBALTOUR,
		NARRATIVEAUDIO,
		VISUALAUDIO,
		MAPSYMBOL,
		ARART,
		VRART,
		QUESTART,
		PRIMARYIMAGE,
		OTHERIMAGE,
		THUMBNAIL,
		VIDEO,
		REFERENCEVIDEO,
		REFERENCEAUDIO,
		REFERENCEIMAGE,
		REFERENCEDOCUMENT,
		REFERENCEWEB,
		REFERENCEJSON

	};

	eMediaType GetValue() const;
	void SetValue(eMediaType const Value);

protected:
	eMediaType Value = {};
};

/// <summary>
/// Point of Interest transform object
/// </summary>
class PointOfInterestDto : public csp::services::DtoBase
{
public:
	PointOfInterestDto();
	virtual ~PointOfInterestDto();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// Unique identifier for an POI
	/// </summary>
	utility::string_t GetId() const;
	bool HasId() const;

	/// <summary>
	/// User id that created to the POI
	/// </summary>
	utility::string_t GetCreatedBy() const;
	bool HasCreatedBy() const;

	/// <summary>
	/// User id most that most recently updated the POI
	/// </summary>
	utility::string_t GetUpdatedBy() const;
	bool HasUpdatedBy() const;

	/// <summary>
	/// DateTime at which the POI was created
	/// </summary>
	utility::string_t GetCreatedAt() const;
	bool HasCreatedAt() const;

	/// <summary>
	/// DateTime of the POI's most recent update
	/// </summary>
	utility::string_t GetUpdatedAt() const;
	bool HasUpdatedAt() const;

	/// <summary>
	/// Title for the POI
	/// </summary>
	const std::vector<std::shared_ptr<LocalizedString>>& GetTitle() const;
	void SetTitle(const std::vector<std::shared_ptr<LocalizedString>>& Value);
	bool HasTitle() const;

	/// <summary>
	/// Description of the POI
	/// </summary>
	const std::vector<std::shared_ptr<LocalizedString>>& GetDescription() const;
	void SetDescription(const std::vector<std::shared_ptr<LocalizedString>>& Value);
	bool HasDescription() const;

	/// <summary>
	/// Collection of translations stored per key meant to be shown in localized user interfaces.
	/// </summary>
	const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& GetUiStrings() const;
	void SetUiStrings(const std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>& Value);
	bool HasUiStrings() const;

	/// <summary>
	/// Type of the POI
	/// </summary>
	utility::string_t GetType() const;
	void SetType(const utility::string_t& Value);
	bool HasType() const;

	/// <summary>
	/// Zoom level priority
	/// </summary>
	int32_t GetZoomLevel() const;
	void SetZoomLevel(int32_t Value);
	bool HasZoomLevel() const;

	/// <summary>
	/// List of Tags for the POI
	/// </summary>
	const std::vector<utility::string_t>& GetTags() const;
	void SetTags(const std::vector<utility::string_t>& Value);
	bool HasTags() const;

	/// <summary>
	/// Uri link to the thumbnail image blob
	/// </summary>
	utility::string_t GetThumbnailUri() const;
	void SetThumbnailUri(const utility::string_t& Value);
	bool HasThumbnailUri() const;

	/// <summary>
	/// Media type (MIME type)
	/// </summary>
	utility::string_t GetThumbnailMimeType() const;
	void SetThumbnailMimeType(const utility::string_t& Value);
	bool HasThumbnailMimeType() const;

	/// <summary>
	/// Unique non-localized name for the POI
	/// </summary>
	utility::string_t GetName() const;
	void SetName(const utility::string_t& Value);
	bool HasName() const;

	/// <summary>
	/// Responsible party for the POI
	/// </summary>
	utility::string_t GetOwner() const;
	void SetOwner(const utility::string_t& Value);
	bool HasOwner() const;

	std::shared_ptr<GeoCoord> GetLocation() const;
	void SetLocation(const std::shared_ptr<GeoCoord>& Value);
	bool HasLocation() const;

	/// <summary>
	/// Expo Event Id for the POI, if schedule is not sufficient to contain the event details
	/// </summary>
	utility::string_t GetEventId() const;
	void SetEventId(const utility::string_t& Value);
	bool HasEventId() const;

	/// <summary>
	/// Parent POI Id for the POI if one exists
	/// </summary>
	utility::string_t GetParentId() const;
	void SetParentId(const utility::string_t& Value);
	bool HasParentId() const;

	/// <summary>
	/// The ID of the User Group associated with this POI
	/// </summary>
	utility::string_t GetGroupId() const;
	void SetGroupId(const utility::string_t& Value);
	bool HasGroupId() const;

	/// <summary>
	/// True if hidden on a map view.
	/// When true, the PoI should not be visible, however, it may still have an active role in the experience.
	/// </summary>
	bool GetHidden() const;
	void SetHidden(const bool& Value);
	bool HasHidden() const;

	/// <summary>
	/// Longitude and Latitude of geojson polygon vertices
	/// </summary>
	const std::vector<std::shared_ptr<GeoCoord>>& GetGeofence() const;
	void SetGeofence(const std::vector<std::shared_ptr<GeoCoord>>& Value);
	bool HasGeofence() const;

	/// <summary>
	/// Sets whether a space is private or public
	/// </summary>
	bool GetPrivate() const;
	void SetPrivate(const bool& Value);
	bool HasPrivate() const;

	/// <summary>
	/// A lookup key for another system
	/// </summary>
	utility::string_t GetReferenceLookup() const;
	void SetReferenceLookup(const utility::string_t& Value);
	bool HasReferenceLookup() const;

	/// <summary>
	/// Prototype that is referenced by the POI to be used by clients for instantiation of objects
	/// </summary>
	utility::string_t GetPrototypeId() const;
	void SetPrototypeId(const utility::string_t& Value);
	bool HasPrototypeId() const;

	/// <summary>
	/// Prototype that is referenced by the POI to be used by clients for instantiation of objects
	/// </summary>
	[[deprecated("'prototypeName' has been deprecated!")]]
	utility::string_t GetPrototypeName() const;
	[[deprecated("'prototypeName' has been deprecated!")]]
	void SetPrototypeName(const utility::string_t& Value);
	bool HasPrototypeName() const;

	/// <summary>
	/// Sets if action is required for activation
	/// </summary>
	bool GetRequireAction() const;
	void SetRequireAction(const bool& Value);
	bool HasRequireAction() const;

	/// <summary>
	/// Marks a POI as a Debug or in development POI which should not be migrated.
	/// </summary>
	bool GetIsDebug() const;
	void SetIsDebug(const bool& Value);
	bool HasIsDebug() const;

	/// <summary>
	/// Used to make sure that a POI is facing the correct direction when it spawns
	/// </summary>
	float GetOrientation() const;
	void SetOrientation(float Value);
	bool HasOrientation() const;

	std::shared_ptr<Transform> GetPrototypeTransform() const;
	void SetPrototypeTransform(const std::shared_ptr<Transform>& Value);
	bool HasPrototypeTransform() const;


protected:
	std::optional<utility::string_t> m_Id;
	std::optional<utility::string_t> m_CreatedBy;
	std::optional<utility::string_t> m_UpdatedBy;
	std::optional<utility::string_t> m_CreatedAt;
	std::optional<utility::string_t> m_UpdatedAt;
	std::optional<std::vector<std::shared_ptr<LocalizedString>>> m_Title;
	std::optional<std::vector<std::shared_ptr<LocalizedString>>> m_Description;
	std::optional<std::map<utility::string_t, std::vector<std::shared_ptr<LocalizedString>>>> m_UiStrings;
	std::optional<utility::string_t> m_Type;
	std::optional<int32_t> m_ZoomLevel;
	std::optional<std::vector<utility::string_t>> m_Tags;
	std::optional<utility::string_t> m_ThumbnailUri;
	std::optional<utility::string_t> m_ThumbnailMimeType;
	std::optional<utility::string_t> m_Name;
	std::optional<utility::string_t> m_Owner;
	std::optional<std::shared_ptr<GeoCoord>> m_Location;
	std::optional<utility::string_t> m_EventId;
	std::optional<utility::string_t> m_ParentId;
	std::optional<utility::string_t> m_GroupId;
	std::optional<bool> m_Hidden;
	std::optional<std::vector<std::shared_ptr<GeoCoord>>> m_Geofence;
	std::optional<bool> m_Private;
	std::optional<utility::string_t> m_ReferenceLookup;
	std::optional<utility::string_t> m_PrototypeId;
	std::optional<utility::string_t> m_PrototypeName;
	std::optional<bool> m_RequireAction;
	std::optional<bool> m_IsDebug;
	std::optional<float> m_Orientation;
	std::optional<std::shared_ptr<Transform>> m_PrototypeTransform;
};

class PointOfInterestDtoDataPage : public csp::services::DtoBase
{
public:
	PointOfInterestDtoDataPage();
	virtual ~PointOfInterestDtoDataPage();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	const std::vector<std::shared_ptr<PointOfInterestDto>>& GetItems() const;
	void SetItems(const std::vector<std::shared_ptr<PointOfInterestDto>>& Value);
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
	std::optional<std::vector<std::shared_ptr<PointOfInterestDto>>> m_Items;
	std::optional<int32_t> m_Skip;
	std::optional<int32_t> m_Limit;
	std::optional<int32_t> m_ItemCount;
	std::optional<int64_t> m_ItemTotalCount;
};

/// <summary>
/// Quaternions used to represent the rotation of a prototype.
/// </summary>
class Rotation : public csp::services::DtoBase
{
public:
	Rotation();
	virtual ~Rotation();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// X component of the Quaternion
	/// </summary>
	float GetX() const;
	void SetX(float Value);
	bool HasX() const;

	/// <summary>
	/// Y component of the Quaternion
	/// </summary>
	float GetY() const;
	void SetY(float Value);
	bool HasY() const;

	/// <summary>
	/// Z component of the Quaternion
	/// </summary>
	float GetZ() const;
	void SetZ(float Value);
	bool HasZ() const;

	/// <summary>
	/// W component of the Quaternion
	/// </summary>
	float GetW() const;
	void SetW(float Value);
	bool HasW() const;


protected:
	std::optional<float> m_X;
	std::optional<float> m_Y;
	std::optional<float> m_Z;
	std::optional<float> m_W;
};

/// <summary>
/// The scale for an applied transform
/// </summary>
class Scale : public csp::services::DtoBase
{
public:
	Scale();
	virtual ~Scale();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The X coordinate
	/// </summary>
	float GetX() const;
	void SetX(float Value);
	bool HasX() const;

	/// <summary>
	/// The Y coordinate
	/// </summary>
	float GetY() const;
	void SetY(float Value);
	bool HasY() const;

	/// <summary>
	/// The Z coordinate
	/// </summary>
	float GetZ() const;
	void SetZ(float Value);
	bool HasZ() const;


protected:
	std::optional<float> m_X;
	std::optional<float> m_Y;
	std::optional<float> m_Z;
};

/// <summary>
/// A transform matrix that stores Scale, Translation and Rotation for an object.
/// The object is stored in Y-Up Right Handed fashion.
/// Each value on this matrix is required and there are no defaults, however the full matrix itself can be null provided you did not pass
/// the object to the controller.
/// </summary>
class Transform : public csp::services::DtoBase
{
public:
	Transform();
	virtual ~Transform();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	std::shared_ptr<Scale> GetScale() const;
	void SetScale(const std::shared_ptr<Scale>& Value);
	bool HasScale() const;

	std::shared_ptr<Translation> GetTranslation() const;
	void SetTranslation(const std::shared_ptr<Translation>& Value);
	bool HasTranslation() const;

	std::shared_ptr<Rotation> GetRotation() const;
	void SetRotation(const std::shared_ptr<Rotation>& Value);
	bool HasRotation() const;


protected:
	std::optional<std::shared_ptr<Scale>> m_Scale;
	std::optional<std::shared_ptr<Translation>> m_Translation;
	std::optional<std::shared_ptr<Rotation>> m_Rotation;
};

/// <summary>
/// The triple for an applied transform
/// </summary>
class Translation : public csp::services::DtoBase
{
public:
	Translation();
	virtual ~Translation();

	utility::string_t ToJson() const override;
	void FromJson(const utility::string_t& Json, csp::common::LogSystem& LogSystem) override;


	/// <summary>
	/// The X coordinate for the triple vector
	/// </summary>
	float GetX() const;
	void SetX(float Value);
	bool HasX() const;

	/// <summary>
	/// The Y coordinate for the triple vector
	/// </summary>
	float GetY() const;
	void SetY(float Value);
	bool HasY() const;

	/// <summary>
	/// The Z coordinate for the triple vector
	/// </summary>
	float GetZ() const;
	void SetZ(float Value);
	bool HasZ() const;


protected:
	std::optional<float> m_X;
	std::optional<float> m_Y;
	std::optional<float> m_Z;
};


} // namespace csp::services::generated::spatialdataservice