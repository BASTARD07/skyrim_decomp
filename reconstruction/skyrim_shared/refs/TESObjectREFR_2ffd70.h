// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetRadius, TESObjectREFR::HasRadiusOverride and IsNearZero from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:211
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11337
// TESObjectREFR, TESForm, FormType, FormType::Light, FormType::Static, FormType::Projectile, TESBoundObject, OBJ_REFR, LOADED_REF_DATA, ExtraDataList, TESObjectCELL, TESWaterForm, TESObjectLIGH, OBJ_LIGH, BGSProjectile, BGSProjectileData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// sourceFiles, formFlags, formID, inGameFormFlags, formType, objectReference, angle, location, currentWaterType, relevantWaterHeight, cachedRadius, data, parentCell, loadedData, extraList, time, radius, flags, types, gravity, speed, range, light: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetRadius, TESObjectREFR::HasRadiusOverride, ExtraDataList::GetRadius, IsNearZero, value, epsilon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LOADED_REF_DATA::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_radiusMarker31df280, g_defaultRadius20a8588, kRadiusEpsilon, kRadiusOverrideBit, unk20, unk30, unk38: GUESS(low)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, _extraData, _lock, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has the later layout, whose list has a virtual destructor
// unk90, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESWaterForm;

enum class FormType : std::uint8_t
{
    Light = 0x1F,
    Static = 0x22,
    Projectile = 0x32,
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Partial view of a form: the virtual functions after the destructor are left out.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

struct OBJ_LIGH
{
    std::int32_t  time;    // 00
    std::uint32_t radius;  // 04
};

// Partial view of a light form.
class TESObjectLIGH : public TESBoundObject
{
public:
    std::uint64_t unk20[24];  // 20
    OBJ_LIGH      data;       // E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

struct BGSProjectileData
{
    std::uint16_t  flags;    // 00
    std::uint16_t  types;    // 02
    float          gravity;  // 04
    float          speed;    // 08
    float          range;    // 0C
    TESObjectLIGH* light;    // 10
};

// Partial view of a projectile form.
class BGSProjectile : public TESBoundObject
{
public:
    std::uint64_t     unk20[12];  // 20
    BGSProjectileData data;       // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of what a reference keeps while its 3D is loaded.
struct LOADED_REF_DATA
{
    std::uint64_t unk00[3];             // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
    float         cachedRadius;         // 24, negative until computed
};
static_assert(offsetof(LOADED_REF_DATA, cachedRadius) == 0x24, "LOADED_REF_DATA::cachedRadius offset");

class BSExtraData;

// Partial view: what every list of extra data holds.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

class ExtraDataList
{
public:
    float GetRadius() const;  // callee at 0x16c300

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view of an object reference.
class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kRadiusOverrideBit = 13;

    // Whether the reference carries its own radius.
    bool HasRadiusOverride() const { return (formFlags >> kRadiusOverrideBit) & 1; }

    float GetRadius() const;  // compared: 0x2ffd70

    std::uint64_t    unk20[2];    // 20, the counted base BSHandleRefObject
    std::uint64_t    unk30;       // 30, an event sink base
    std::uint64_t    unk38;       // 38, the animation graph holder base
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

extern TESBoundObject* g_radiusMarker31df280;   // data at 0x31df280
extern std::int32_t    g_defaultRadius20a8588;  // data at 0x20a8588

// Whether a value lies within a small distance of zero.
inline bool IsNearZero(float value, float epsilon)
{
    if (value > 0.0f) {
        return value < epsilon;
    }
    return -value < epsilon;
}
