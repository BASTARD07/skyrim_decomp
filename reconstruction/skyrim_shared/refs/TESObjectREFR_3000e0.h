// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling bodies to the calls and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:327
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:212
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11336
// TESObjectREFR::GetEndDistanceCap, TESObjectREFR::GetRadius, TESObjectREFR::HasRadiusOverride, ExtraDataList::GetRadius, ExtraDataList::GetLightEndDistanceCap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsNearZero, value, epsilon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there too
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESForm::GetFormType, FormType, FormType::Light, FormType::Static, FormType::Projectile, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, TESObjectLIGH, TESObjectLIGH::data, OBJ_LIGH, OBJ_LIGH::time, OBJ_LIGH::radius, BGSProjectile, BGSProjectile::data, BGSProjectileData, BGSProjectileData::light, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectCELL, LOADED_REF_DATA, LOADED_REF_DATA::unk00, LOADED_REF_DATA::currentWaterType, LOADED_REF_DATA::relevantWaterHeight, LOADED_REF_DATA::cachedRadius, TESWaterForm, ExtraDataList, BSExtraData, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::unk1B, TESBoundObject::unk2C, TESObjectLIGH::unk30, BGSProjectile::unk30, BGSProjectileData::unk00, BGSProjectileData::unk08, TESObjectREFR::unk20, ExtraDataList::unk00, g_radiusMarker31df280, g_defaultMarkerRadius20a8588, kRadiusEpsilon: GUESS(low)
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

enum class FormType : std::uint8_t
{
    Light = 0x1F,
    Static = 0x22,
    Projectile = 0x32
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    FormType GetFormType() const { return formType; }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A point in whole units.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// The box around an object's model.
struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 0
    NiNPShortPoint3 boundMax;  // 6
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct OBJ_LIGH
{
    std::int32_t  time;    // 00
    std::uint32_t radius;  // 04
};

class TESObjectLIGH : public TESBoundObject
{
public:
    std::uint64_t unk30[0x16];  // 30
    OBJ_LIGH      data;         // E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

struct BGSProjectileData
{
    std::uint64_t  unk00;  // 00
    std::uint64_t  unk08;  // 08
    TESObjectLIGH* light;  // 10
};

class BGSProjectile : public TESBoundObject
{
public:
    std::uint64_t     unk30[0xA];  // 30
    BGSProjectileData data;        // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectCELL;
class TESWaterForm;

struct LOADED_REF_DATA
{
    std::uint64_t unk00[3];             // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
    float         cachedRadius;         // 24, negative until it is computed
};
static_assert(offsetof(LOADED_REF_DATA, cachedRadius) == 0x24, "LOADED_REF_DATA::cachedRadius offset");

class BSExtraData;

class ExtraDataList
{
public:
    float GetLightEndDistanceCap();  // callee at 0x16c800
    float GetRadius();               // callee at 0x16c300

    std::uint64_t   unk00;     // 00
    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

extern TESBoundObject* g_radiusMarker31df280;  // data at 0x31df280, the static form whose references show a radius
extern std::int32_t    g_defaultMarkerRadius20a8588;  // data at 0x20a8588

// True when the value lies within the tolerance around zero.
inline bool IsNearZero(float value, float epsilon)
{
    if (value > 0.0f) {
        return value < epsilon;
    }
    return -value < epsilon;
}

class TESObjectREFR : public TESForm
{
public:
    static constexpr float kRadiusEpsilon = 0.001f;

    float GetEndDistanceCap();

    // guess: the flag that marks a reference with a radius of its own.
    bool HasRadiusOverride() const { return ((formFlags >> 13) & 1) != 0; }

    // The cached radius, or the one its base form and extra data give, which is then cached.
    float GetRadius()
    {
        if (loadedData && loadedData->cachedRadius >= 0.0f) {
            return loadedData->cachedRadius;
        }
        float radius = 0.0f;
        if (HasRadiusOverride()) {
            radius = extraList.GetRadius();
        }
        TESBoundObject* const base = data.objectReference;
        switch (base->GetFormType()) {
        case FormType::Light: {
            const std::uint32_t lightRadius = static_cast<TESObjectLIGH*>(base)->data.radius;
            radius = extraList.GetRadius() + static_cast<float>(lightRadius);
            break;
        }
        case FormType::Static:
            if (base == g_radiusMarker31df280) {
                radius = extraList.GetRadius();
                if (IsNearZero(radius, kRadiusEpsilon)) {
                    radius = static_cast<float>(g_defaultMarkerRadius20a8588);
                }
            }
            break;
        case FormType::Projectile: {
            const TESObjectLIGH* const light = static_cast<BGSProjectile*>(base)->data.light;
            if (light) {
                radius = static_cast<float>(light->data.radius);
            } else {
                radius = 0.0f;
            }
            radius += extraList.GetRadius();
            break;
        }
        }
        if (loadedData) {
            loadedData->cachedRadius = radius;
        }
        return radius;
    }

    std::uint64_t    unk20[4];    // 20
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
