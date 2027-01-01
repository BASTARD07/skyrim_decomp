// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UpdateWind, BGSSaveLoadGame::GetGlobalFlag, the multiplication of NiColor, from the cited siblings (CC0-1.0); NiTMap::GetAt, from the merged bssystem/NiStream_ee3980.h; BSRandom::Float, from the merged skyrim_shared/pathfinding/BSNavmesh_11e43d0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14064da60.cpp:421 (Sky::Update)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14064da60.cpp:222 (BGSSaveLoadGame::GetGlobalFlag)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14064da60.cpp:263 (NiColor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_0_f2.cpp:43 (Sky::UpdateWind)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_8_o2.cpp:113 resembles NiTMap::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sky, SkyObject, Stars, Moon, NiColor, TESWeather, ObjectRefHandle: from the included Sky_415b80.h, labelled there
// Main, Precipitation: EXE_RTTI STANDIN; partial views, the merged views lack the functions used here
// Atmosphere, Sun, Clouds, TES, TESObjectREFR, Actor, Character, PlayerCharacter, TESObjectCELL, TESImageSpace, ExtraDataList, BGSSaveLoadGame, Calendar, ImageSpaceManager: EXE_RTTI STANDIN; partial views, some without their bases; the merged views lack what is used here
// Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNiNode, BSMultiBoundNode, BSMultiBoundRoom: EXE_RTTI STANDIN; only the bases, no members
// TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceBaseData, HDR, Cinematic, Tint, ColorF, DepthOfField, hdr, cinematic, tint, depthOfField, eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength, saturation, brightness, contrast, amount, color, red, green, blue, strength, distance, range: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpace::data, parentCell, loadedData, extraList, BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMap, NiTMapItem, next, first, second, item, hash_function, key_eq, a_key, a_lhs, a_rhs, _capacity, _data, value_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetHour, GetDaysPassed, SetBaseData, GetRoomImageSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCameraRootMultiBound, GetRefMultiboundMap, GetCurrentCell, GetGlobalFlag, uiGlobalFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function14eeaf0, GetImageSpaceData2bf340, g_scaledSkyColor33d3e70, g_skyColorScale1869de8, g_imageSpaceData31df470, g_imageSpaceManager33d40a0, g_secondsSinceLastFrame3275608, g_updateTime219e5f0, g_invalidHandle219e55c: GUESS(low); as in the merged units
// RandomGenerator, RandomGenerator::GetSingleton, GetRandomNumber, a_limit, BSRandom, BSRandom::Float, a_min, a_max: GUESS(low); as in the merged BSNavmesh_11e43d0.h; CrashLogger has the name GetRandomNumber too
// ObjectRefHandlePtr: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_194880.h
// g_fLightingTransitionDuration209e7c0, g_fWeatherFlashDuration209e748: OBSERVED; the names the settings carry in the image
// g_saveLoadGame3223e18: GUESS(low); as in the merged units
// kLoadingBit, kDegreesToRadians, kFullTurn, kNumberToShare, ClampShare, unkNN: GUESS(low)
// g_player3230778, g_tes32303b8, g_main3230530, g_calendar21a05d0, g_counterValue3275610, g_lightingReset343635f, g_windSpeed20d6818, g_windAngle33d3d20: GUESS(low)
// direction, spread, offset, low, high, deviation, sample, change, angle, oldSpeed: GUESS(low); most as in the cited UpdateWind
// a_delta, a_out, a_from, a_to, a_t, a_data, a_bit, a_value, hash, generator, number, loading, factor: GUESS(low)
// AutoMemContext, NiPointer, BSPointerHandle, Setting, TESForm, NiUpdateData, NiNode, BSReadWriteLock, ActorState, ActorValueOwner, BSFixedString, BaseFormComponent, IPostAnimationChannelUpdateFunctor, MagicTarget: from the included headers, labelled there
// TESFullName: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function412df0, Function413a30, PublishSkyColor: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"
#include "skyrim_shared/sky/Sky_415b80.h"

class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;

// The classes of a room, with their bases only.
class BSNiNode : public NiNode
{
};
class BSMultiBoundNode : public BSNiNode
{
};
class BSMultiBoundRoom : public BSMultiBoundNode
{
};

struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };
    struct Cinematic
    {
        float saturation;  // 0
        float brightness;  // 4
        float contrast;    // 8
    };
    struct Tint
    {
        struct ColorF
        {
            float red;    // 0
            float green;  // 4
            float blue;   // 8
        };
        float  amount;  // 00
        ColorF color;   // 04
    };
    struct DepthOfField
    {
        float strength;  // 00
        float distance;  // 04
        float range;     // 08
        float unk4C;     // 0C
    };

    HDR          hdr;           // 00
    Cinematic    cinematic;     // 24
    Tint         tint;          // 30
    DepthOfField depthOfField;  // 40
};
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

class TESImageSpace : public TESForm
{
public:
    // Mixes two sets of image space data; a_t is the share of the second.
    static void SetBaseData(ImageSpaceBaseData* a_out, const ImageSpaceBaseData* a_from, const ImageSpaceBaseData* a_to, float a_t);  // callee at 0x1536c70

    ImageSpaceBaseData data;  // 20
};
static_assert(sizeof(TESImageSpace) == 0x70, "TESImageSpace size");

class BSExtraData;
struct PresenceBitfield;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of one object with its lock. Partial view; the merged extradata/ExtraDataList_2ff700.h has the same members.
class ExtraDataList
{
public:
    // The image space of a room. The merged unit unmapped/wrappers/FreeFunction_16bbb0.h has it as a free function, Function16bbb0.
    TESImageSpace* GetRoomImageSpace() const;  // callee at 0x16bbb0

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object. Partial view up to its extra data.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    std::uint64_t  unk40[4];    // 40
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    ExtraDataList  extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Partial view: only its base is needed.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

// Partial view: only its base is needed.
class Character : public Actor
{
};

// The player. Partial view.
class PlayerCharacter : public Character
{
};

template <class Key, class T>
struct NiTMapItem
{
    NiTMapItem* next;    // 00
    Key         first;   // 08
    T           second;  // 10
};

// The engine's older hash map. Partial view with its look-up.
template <class Key, class T>
class NiTMap
{
public:
    using value_type = NiTMapItem<Key, T>;

    virtual ~NiTMap();                                     // 00
    virtual std::uint32_t hash_function(Key a_key) const;  // 01
    virtual bool          key_eq(Key a_lhs, Key a_rhs) const;  // 02

    // Copies the value stored for the key, if there is one, and tells whether there was.
    bool GetAt(Key a_key, T& a_out) const
    {
        const std::uint32_t hash = hash_function(a_key);
        for (value_type* item = _data[hash]; item != nullptr; item = item->next) {
            if (key_eq(a_key, item->first)) {
                a_out = item->second;
                return true;
            }
        }
        return false;
    }

    std::uint32_t _capacity;  // 08
    value_type**  _data;      // 10
};

// The name of a form. Partial view: its own slots are left out.
class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A cell. Partial view without members.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    // The references of the cell's rooms by their nodes. The merged unit unmapped/support/Obj2cb190.h calls it Function2cb190.
    NiTMap<BSMultiBoundNode*, ObjectRefHandle>* GetRefMultiboundMap();  // callee at 0x2cb190

    // The image space data the cell is drawn with.
    ImageSpaceBaseData* GetImageSpaceData2bf340();  // callee at 0x2bf340
};

class TES
{
public:
    TESObjectCELL* GetCurrentCell();  // callee at 0x1a0180
};

class Main
{
public:
    // The room the camera is in. The merged unit unmapped/support/FreeFunction_65c8d0.h has it as a free function, Function65c8d0.
    BSMultiBoundRoom* GetCameraRootMultiBound();  // callee at 0x65c8d0
};

// The game's date and time. Partial view without members; the merged unit skyrim_shared/world/Calendar.h has no GetHour.
class Calendar
{
public:
    float         GetHour() const;        // callee at 0x645fe0
    std::uint32_t GetDaysPassed() const;  // callee at 0x646000
};

class ImageSpaceManager
{
public:
    // Sets the data the picture is drawn with. The merged unit unmapped/leaves/Unk14eeaf0_14eeaf0.h takes a number instead of the pointer.
    void Function14eeaf0(const ImageSpaceBaseData* a_data);  // callee at 0x14eeaf0
};

// The saved game that is being read or written. Partial view.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;

    // Tells whether a flag is set, by the number of its bit.
    bool GetGlobalFlag(std::uint32_t a_bit) const { return ((uiGlobalFlags >> a_bit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t uiGlobalFlags;    // 340
};
static_assert(offsetof(BGSSaveLoadGame, uiGlobalFlags) == 0x340, "BGSSaveLoadGame::uiGlobalFlags offset");

class RandomGenerator
{
public:
    // The generator that the whole game shares.
    static RandomGenerator* GetSingleton();  // callee at 0x1ea850

    // A random number up to the limit.
    std::uint32_t GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

constexpr float kDegreesToRadians = 0.0174532924f;
constexpr float kFullTurn = 6.28318548f;

// Keeps a value between two limits.
inline float ClampShare(float a_value, float a_min, float a_max)
{
    if (a_value < a_min) {
        a_value = a_min;
    }
    if (a_value > a_max) {
        a_value = a_max;
    }
    return a_value;
}

namespace BSRandom
{
    // Brings a number of the generator into the range from 0 to 1.
    constexpr float kNumberToShare = 1.0f / 4294967296.0f;

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        RandomGenerator* const generator = RandomGenerator::GetSingleton();
        const std::uint32_t    number = generator->GetRandomNumber(0xFFFFFFFF);
        const float            range = a_max - a_min;
        return number * kNumberToShare * range + a_min;
    }
}

// Multiplies every channel of the colour by the factor.
inline NiColor& operator*=(NiColor& color, const float& factor)
{
    color.red *= factor;
    color.green *= factor;
    color.blue *= factor;
    return color;
}

class Atmosphere : public SkyObject
{
};

class Sun : public SkyObject
{
};

class Clouds : public SkyObject
{
};

class Precipitation
{
public:
    void Update(float a_delta);  // callee at 0x40eed0
};

extern PlayerCharacter*    g_player3230778;                      // rva: 0x3230778
extern TES*                g_tes32303b8;                         // rva: 0x32303b8
extern Main*               g_main3230530;                        // rva: 0x3230530
extern Calendar*           g_calendar21a05d0;                    // rva: 0x21a05d0
extern BGSSaveLoadGame*    g_saveLoadGame3223e18;                     // rva: 0x3223e18
extern ImageSpaceManager*  g_imageSpaceManager33d40a0;           // rva: 0x33d40a0
extern ImageSpaceBaseData  g_imageSpaceData31df470;              // rva: 0x31df470
extern const std::uint32_t g_invalidHandle219e55c;               // rva: 0x219e55c; the number of a handle that names nothing
extern float               g_secondsSinceLastFrame3275608;       // rva: 0x3275608
extern std::uint32_t       g_counterValue3275610;                      // rva: 0x3275610; a clock in milliseconds
extern float               g_updateTime219e5f0;                  // rva: 0x219e5f0
extern Setting             g_fLightingTransitionDuration209e7c0;  // rva: 0x209e7c0
extern Setting             g_fWeatherFlashDuration209e748;       // rva: 0x209e748
extern bool                g_lightingReset343635f;               // rva: 0x343635f
extern float               g_windSpeed20d6818;                   // rva: 0x20d6818
extern float               g_windAngle33d3d20;                   // rva: 0x33d3d20
extern const float         g_skyColorScale1869de8;               // rva: 0x1869de8
extern NiColor             g_scaledSkyColor33d3e70;              // rva: 0x33d3e70

// Makes a darker copy of one of the colours of the sky known to the rest of the game.
inline void Sky::PublishSkyColor()
{
    NiColor color = skyColor[kSkyColor12];
    color *= g_skyColorScale1869de8;
    g_scaledSkyColor33d3e70 = color;
}

// Updates the parts of the sky that can be seen from inside.
inline void Sky::UpdateInterior(float a_delta)
{
    Function412df0();
    Function413a30();
    if (atmosphere) {
        atmosphere->Update(this, a_delta);
    }
    if (sun) {
        sun->Update(this, a_delta);
    }
    PublishSkyColor();
}

// Takes the speed of the wind from the weather, and now and then a new direction.
inline void Sky::UpdateWind()
{
    if (!currentWeather || mode != Mode::kFull) {
        return;
    }
    const float oldSpeed = windSpeed;
    windSpeed = currentWeather->data.windSpeed / 255.0f;
    if (lastWeather) {
        windSpeed *= currentWeatherPct;
        windSpeed += (lastWeather->data.windSpeed / 255.0f) * (1.0f - currentWeatherPct);
    }
    if (oldSpeed != windSpeed) {
        flags |= kUpdateWind;
        g_windSpeed20d6818 = windSpeed;
        g_windAngle33d3d20 = windAngle;
    }
    const bool loading = g_saveLoadGame3223e18->GetGlobalFlag(BGSSaveLoadGame::kLoadingBit);
    if ((flags & kUpdateAll) > 0 || loading) {
        const float direction = currentWeather->data.windDirection / 255.0f * 360.0f;
        const float spread = currentWeather->data.windDirectionRange / 255.0f * 180.0f * 0.5f;
        float       offset;
        if (spread > 0.0f) {
            offset = spread;
            const float low = direction - spread;
            const float high = direction + spread;
            float       deviation = spread;
            for (int sample = 0; sample < 4; ++sample) {
                const float change = BSRandom::Float(low, high) - direction;
                const float distance = std::fabs(change);
                if (distance < deviation) {
                    deviation = distance;
                    offset = change;
                }
            }
        } else {
            offset = 0.0f;
        }
        float angle = (direction + offset) * kDegreesToRadians;
        if (angle >= kFullTurn) {
            angle -= kFullTurn;
        } else if (angle < 0.0f) {
            angle += kFullTurn;
        }
        windAngle = angle;
        flags |= kUpdateWind;
    }
}
