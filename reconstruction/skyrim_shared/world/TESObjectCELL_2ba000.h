// Source exposure: mixed (community declarations; symbol names of sibling builds; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; GetRegionWeather, ModulateColor and UpdateAllRefsLoaded are adapted from the cited siblings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetRegionWeather, GetDefaultWeather, ModulateColor (momusdigital/f4_decomp@ac7151ed, CC0-1.0), TESObjectCELL::UpdateAllRefsLoaded (fo4-private@1b765c70, author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp:24
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp:248
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectCELL.cpp:2495
// TESObjectCELL::UpdateAllRefsLoaded: SIBLING(fo4-private@1b765c70, author-permission)
// GetRegionWeather, ModulateColor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESWeather, NiLight, REFR_LIGHT, kEffectLighting, ambient, diffuse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of the classes
// PlayerRegionState: STANDIN GUESS(low); the name of the merged skyrim_shared/actors/PlayerRegionState_779270.h
// fWeatherFlashDirectional_0x209e768: GUESS(medium); the name that the image keeps with the setting
// REFR_LIGHT::light: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerRegionState::region, kDefaultWeatherID, GetDefaultWeather, SetColorWithFlash, SendCellFullyLoaded, SendCellReadyToApplyDecals, g_white20cee50, g_playerRegionState21a36f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2bc790.h"
#include "TESObjectCELL_2d94b0.h"

// A weather of the sky. Partial view.
class TESWeather : public TESForm
{
public:
    // The colour that things with an external emittance take.
    static constexpr std::int32_t kEffectLighting = 9;
};

// The weather of a region that has none of its own.
constexpr FormID kDefaultWeatherID = 0x15E;

// The node of a light. Partial view.
class NiLight
{
public:
    virtual ~NiLight();  // 00

    std::uint64_t unk008[33];  // 008
    NiColor       ambient;     // 110
    NiColor       diffuse;     // 11C
};
static_assert(offsetof(NiLight, diffuse) == 0x11C, "NiLight::diffuse offset");

// The light that a reference holds. Partial view.
struct REFR_LIGHT
{
    NiLight* light;  // 00
};

// Follows the player through the regions of the world. Partial view.
class PlayerRegionState
{
public:
    virtual ~PlayerRegionState();  // 00

    std::uint64_t unk08[8];  // 08
    TESForm*      region;    // 48
};
static_assert(offsetof(PlayerRegionState, region) == 0x48, "PlayerRegionState::region offset");

extern const NiColor      g_white20cee50;                       // data at 0x20cee50
extern PlayerRegionState* g_playerRegionState21a36f0;           // data at 0x21a36f0
extern float              fWeatherFlashDirectional_0x209e768;   // data at 0x209e768

// The weather that stands in for a region without one.
inline TESWeather* GetDefaultWeather()
{
    return dynamic_cast<TESWeather*>(LookupByID(kDefaultWeatherID));
}

// The weather of a region now; a region without one chooses it first. May still be nothing.
inline TESWeather* GetRegionWeather(TESRegion* a_region)
{
    TESWeather* weather = a_region->currentWeather;
    if (!weather) {
        weather = a_region->SelectWeather();
        a_region->SetCurrentWeather(weather);
    }
    return weather;
}

// Mixes a colour and adds what the sky has of a flash of lightning at the moment.
inline void SetColorWithFlash(const Sky* a_sky, NiColor& a_color, Sky::COLOR_BLEND& a_blend)
{
    a_sky->SetColor(a_color, &a_blend, fWeatherFlashDirectional_0x209e768 * a_sky->GetFlash());
}

// Multiplies a colour by the bytes of another one.
inline void ModulateColor(std::uint32_t a_packed, NiColor& a_color)
{
    constexpr float kByteToUnit = 1.0f / 255.0f;
    a_color.red *= static_cast<std::uint8_t>(a_packed) * kByteToUnit;
    a_color.green *= static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_packed) >> 8) * kByteToUnit;
    a_color.blue *= static_cast<std::uint8_t>(a_packed >> 16) * kByteToUnit;
}

// Tells that every reference of a cell has its 3D.
inline void SendCellFullyLoaded(TESObjectCELL* a_cell)
{
    ScriptEventSourceHolder* const holder = ScriptEventSourceHolder::GetSingleton();
    const TESCellFullyLoadedEvent  event = { a_cell };
    holder->cellFullyLoaded.SendEvent(&event);
}

// Tells that a cell can take its decals.
inline void SendCellReadyToApplyDecals(TESObjectCELL* a_cell)
{
    ScriptEventSourceHolder* const       holder = ScriptEventSourceHolder::GetSingleton();
    const TESCellReadyToApplyDecalsEvent event = { a_cell };
    holder->cellReadyToApplyDecals.SendEvent(&event);
}

// Tells the listeners once when nothing of the cell waits for its 3D any more.
inline void TESObjectCELL::UpdateAllRefsLoaded()
{
    if (loadedData && (!loadedData->refsFullyLoaded || loadedData->decalsQueued) && loadedData->queuedRefCount == 0 &&
        loadedData->criticalQueuedRefCount == 0) {
        if (!loadedData->refsFullyLoaded) {
            SendCellFullyLoaded(this);
        }
        if (loadedData->decalsQueued) {
            SendCellReadyToApplyDecals(this);
        }
        loadedData->refsFullyLoaded = true;
        loadedData->decalsQueued = false;
    }
}
