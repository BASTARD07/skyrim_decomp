// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; run-time type information; CrashLogger PDB names; merged headers; the pinned image listing).
// Code origin: declarations as labelled below; the inline bodies are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14064da60.cpp:421 (names of the update steps of Sky)
// Sky, Moon, TESWeather: EXE_RTTI STANDIN; partial views, the merged views lack members or functions that are used here
// SkyObject, Stars, BSVolumetricLightingRenderData, BGSVolumetricLighting: EXE_RTTI STANDIN; the merged headers with the last two classes bring another TESForm
// CustomColor, Density, PhaseFunction, SamplingRepartition, contribution, size, windSpeed, fallingSpeed, scattering, rangeFactor, intensity, customColor, red, green, blue, density, phaseFunction, samplingRepartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSVolumetricLightingRenderData::BSVolumetricLightingRenderData: GUESS(low); the merged bsshader/FreeFunction_15308a0.h has it as a free function, bsshader/VolumetricLightingRenderData_ffb30.h as a constructor
// Clear, AddWeighted, a_other, a_weight, Function14ebf80: GUESS(low); the last is a member of Obj14ebf80 in the merged unmapped/support/Obj14ebf80.h
// Data, windDirection, windDirectionRange, volumetricLighting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two directions are read as unsigned here
// NiColor, operator==, a_rhs, BSStringT, EMPTY, c_str, _data, _size, _capacity, ObjectRefHandle, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRoot, Init, Update, a_root, a_sky, root, stars, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// moonNode, shadowNode, moonMesh, shadowMesh, stateTextures, angleFadeStart, angleFadeEnd, angleShadowEarlyFade, speed, zOffset, updateMoonTexture, UpdateStatus, kNotRequired, kWhenCulled, kInitialize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMoonVisibility, GetMoonShadowVisibility: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetSingleton, Mode, kNone, kInterior, kSkyDomeOnly, kFull, kUpdateWind, moonsRoot, auroraRoot, auroraDBHandle, extLightingOverride, currentRoom, previousRoom, lightingTransition, lightingTransitionTimer, currentClimate, currentWeather, lastWeather, defaultWeather, overrideWeather, region, atmosphere, sun, clouds, masser, secunda, precip, skyColor, unk174, windAngle, currentGameHour, lastWeatherUpdate, currentWeatherPct, mode, skySoundList, flash, flashTime, lastMoonPhaseUpdate, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the listing puts flashTime at 1CC and lastMoonPhaseUpdate at 1D0
// UpdateWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleClimateChange, UpdateSound, UpdateAurora, UpdateInterior, UpdateWind: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function412df0, Function413a30, Function4182d0, Function40d370, kSkyColor12: GUESS(low); as in the merged units; CrashLogger calls 0x40d370 Moon_UpdatePhase and 0x414780 UpdateClouds
// Function415b80, a_startTime, a_endTime, a_blendTimes, a_startShare, a_delta, Flag, kUpdateAll, kResetLighting, kUpdateMoonPhase, kKeepLightingTransition, kMoonColor, kPhaseCount, PublishSkyColor, angle, lastUpdateHour, lighting, endShare, defaults, blended, GetVolumetricLighting, a_weather, a_time, unkNN: GUESS(low)
// TESForm, NiPointer, BSPointerHandle: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class Atmosphere;
class BGSLightingTemplate;
class BSTriShape;
class Clouds;
class NiNode;
class Precipitation;
class Sky;
class SkySound;
class Sun;
class TESClimate;
class TESRegion;
template <class T>
class BSSimpleList;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The values volumetric lighting is drawn with.
class BSVolumetricLightingRenderData
{
public:
    struct CustomColor
    {
        float contribution;  // 0
    };

    struct Density
    {
        float contribution;  // 0
        float size;          // 4
        float windSpeed;     // 8
        float fallingSpeed;  // C
    };

    struct PhaseFunction
    {
        float contribution;  // 0
        float scattering;    // 4
    };

    struct SamplingRepartition
    {
        float rangeFactor;  // 0
    };

    BSVolumetricLightingRenderData();  // callee at 0x15308a0, sets the values used without a record

    // Sets every value to zero, to add others up.
    void Clear() { std::memset(this, 0, sizeof(*this)); }

    void AddWeighted(const BSVolumetricLightingRenderData* a_other, float a_weight);  // callee at 0x1530a20
    void Function14ebf80();                                                           // callee at 0x14ebf80

    float               intensity;            // 00
    CustomColor         customColor;          // 04
    float               red;                  // 08
    float               green;                // 0C
    float               blue;                 // 10
    Density             density;              // 14
    PhaseFunction       phaseFunction;        // 24
    SamplingRepartition samplingRepartition;  // 2C
};
static_assert(sizeof(BSVolumetricLightingRenderData) == 0x30, "BSVolumetricLightingRenderData size");

// The volumetric lighting record of a weather.
class BGSVolumetricLighting : public TESForm, public BSVolumetricLightingRenderData
{
};
static_assert(sizeof(BGSVolumetricLighting) == 0x50, "BGSVolumetricLighting size");

// A weather. Partial view: the wind and the volumetric lighting.
class TESWeather : public TESForm
{
public:
    struct Data
    {
        std::uint8_t windSpeed;           // 00
        std::uint8_t unk01[0x10];         // 01
        std::uint8_t windDirection;       // 11
        std::uint8_t windDirectionRange;  // 12
    };
    static_assert(sizeof(Data) == 0x13, "TESWeather::Data size");

    std::uint8_t           unk020[0x644];          // 020
    Data                   data;                   // 664
    std::uint8_t           unk677[0x231];          // 677
    BGSVolumetricLighting* volumetricLighting[4];  // 8A8, one for each time of day
};
static_assert(offsetof(TESWeather, data) == 0x664, "TESWeather::data offset");
static_assert(offsetof(TESWeather, volumetricLighting) == 0x8A8, "TESWeather::volumetricLighting offset");

struct NiColor
{
    // True when all three parts agree.
    bool operator==(const NiColor& a_rhs) const { return red == a_rhs.red && green == a_rhs.green && blue == a_rhs.blue; }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

// A text with its length; a missing text reads as the empty one.
class BSStringT
{
public:
    static const char EMPTY[1];  // rva: 0x1b58020

    // The characters, never null.
    const char* c_str() const { return _data ? _data : EMPTY; }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");

// Something the sky draws.
class SkyObject
{
public:
    virtual ~SkyObject();                               // 00
    virtual NiNode* GetRoot();                          // 01
    virtual void    Init(NiNode* a_root);               // 02, callee at 0x41a210
    virtual void    Update(Sky* a_sky, float a_delta);  // 03, callee at 0x41a2f0

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");

class Stars : public SkyObject
{
public:
    ~Stars() override;                               // 00
    void Init(NiNode* a_root) override;              // 02
    void Update(Sky* a_sky, float a_delta) override;  // 03

    NiPointer<NiNode> stars;  // 10
    float             alpha;  // 18
};
static_assert(offsetof(Stars, alpha) == 0x18, "Stars::alpha offset");

// One of the two moons.
class Moon : public SkyObject
{
public:
    enum class UpdateStatus : std::uint32_t
    {
        kNotRequired = 0,
        kWhenCulled,
        kInitialize
    };

    static constexpr std::uint32_t kPhaseCount = 8;

    ~Moon() override;                                 // 00
    void Init(NiNode* a_root) override;               // 02, callee at 0x40d930
    void Update(Sky* a_sky, float a_delta) override;  // 03, compared: 0x40e0f0

    // How well the moon can be seen where it stands, from 0 to 1; defined in Moon_40e0f0.h.
    float GetMoonVisibility() const;
    // How well the dark disc behind the moon can be seen, from 0 to 1; defined in Moon_40e0f0.h.
    float GetMoonShadowVisibility() const;

    NiPointer<NiNode>     moonNode;                    // 10
    NiPointer<NiNode>     shadowNode;                  // 18
    NiPointer<BSTriShape> moonMesh;                    // 20
    NiPointer<BSTriShape> shadowMesh;                  // 28
    BSStringT             stateTextures[kPhaseCount];  // 30
    float                 angleFadeStart;              // B0
    float                 angleFadeEnd;                // B4
    float                 angleShadowEarlyFade;        // B8
    float                 speed;                       // BC
    float                 zOffset;                     // C0
    std::uint32_t         size;                        // C4
    UpdateStatus          updateMoonTexture;           // C8
    float                 angle;                       // CC
    float                 lastUpdateHour;              // D0
    std::uint32_t         unkD4;                       // D4
};
static_assert(offsetof(Moon, updateMoonTexture) == 0xC8, "Moon::updateMoonTexture offset");
static_assert(sizeof(Moon) == 0xD8, "Moon size");

// The sky with its weather. Partial view up to its flags.
class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3
    };

    // The bits of flags that are used here.
    enum Flag : std::uint32_t
    {
        kUpdateAll = 3,
        kResetLighting = 1 << 1,
        kUpdateMoonPhase = 1 << 5,
        kKeepLightingTransition = 1 << 8,
        kUpdateWind = 1 << 20
    };

    // The places of colours in skyColor that are used by name.
    static constexpr std::size_t kSkyColor12 = 12;
    static constexpr std::size_t kMoonColor = 16;

    virtual ~Sky();  // 00

    static Sky* GetSingleton();  // callee at 0x1c7d00

    void Update(float a_delta);  // compared: 0x411ec0

    void HandleClimateChange();  // callee at 0x414fe0
    void UpdateWeather();        // callee at 0x412810
    void Function412df0();       // callee at 0x412df0; the colours
    void Function413a30();       // callee at 0x413a30; the fog
    void UpdateSound();          // callee at 0x414180
    void UpdateAurora();         // callee at 0x414780
    void Function4182d0();       // callee at 0x4182d0; the effects
    bool Function40d370();       // callee at 0x40d370; tells whether the moons have a new phase

    // Blends the volumetric lighting of both weathers between two times of day.
    void Function415b80(std::uint32_t a_startTime, std::uint32_t a_endTime, bool a_blendTimes, float a_startShare);  // compared: 0x415b80

    // Makes a darker copy of one of the colours of the sky known to the rest of the game; defined in Sky_411ec0.h.
    void PublishSkyColor();
    // Updates the parts of the sky that can be seen from inside; defined in Sky_411ec0.h.
    void UpdateInterior(float a_delta);
    // Takes the speed of the wind from the weather, and now and then a new direction; defined in Sky_411ec0.h.
    void UpdateWind();

    NiPointer<NiNode>         root;                     // 008
    NiPointer<NiNode>         moonsRoot;                // 010
    NiPointer<NiNode>         auroraRoot;               // 018
    void*                     auroraDBHandle;           // 020
    BGSLightingTemplate*      extLightingOverride;      // 028
    ObjectRefHandle           currentRoom;              // 030
    ObjectRefHandle           previousRoom;             // 034
    float                     lightingTransition;       // 038
    float                     lightingTransitionTimer;  // 03C
    TESClimate*               currentClimate;           // 040
    TESWeather*               currentWeather;           // 048
    TESWeather*               lastWeather;              // 050
    TESWeather*               defaultWeather;           // 058
    TESWeather*               overrideWeather;          // 060
    TESRegion*                region;                   // 068
    Atmosphere*               atmosphere;               // 070
    Stars*                    stars;                    // 078
    Sun*                      sun;                      // 080
    Clouds*                   clouds;                   // 088
    Moon*                     masser;                   // 090
    Moon*                     secunda;                  // 098
    Precipitation*            precip;                   // 0A0
    NiColor                   skyColor[17];             // 0A8
    std::uint32_t             unk174[6];                // 174
    float                     windSpeed;                // 18C
    float                     windAngle;                // 190
    float                     unk194[7];                // 194
    float                     currentGameHour;          // 1B0
    float                     lastWeatherUpdate;        // 1B4
    float                     currentWeatherPct;        // 1B8
    Mode                      mode;                     // 1BC
    BSSimpleList<SkySound*>*  skySoundList;             // 1C0
    float                     flash;                    // 1C8
    std::uint32_t             flashTime;                // 1CC
    std::uint32_t             lastMoonPhaseUpdate;      // 1D0
    std::uint32_t             unk1D4[2];                // 1D4
    std::uint32_t             flags;                    // 1DC
};
static_assert(offsetof(Sky, currentRoom) == 0x30, "Sky::currentRoom offset");
static_assert(offsetof(Sky, precip) == 0xA0, "Sky::precip offset");
static_assert(offsetof(Sky, windSpeed) == 0x18C, "Sky::windSpeed offset");
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky::mode offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
