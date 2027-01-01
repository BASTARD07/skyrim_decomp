// Source exposure: mixed (the pinned image listing; the setting names stored in the image; community headers; CrashLogger PDB names; the public Fallout: New Vegas sibling decompilation; the merged headers included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:1812
// Adapted bodies: Sky::HandleClimateChange from the sibling body above (CC0-1.0). Moon::operator new after the merged skyrim_shared/sky/Moon_40d500.h and TESClimate::UsesMasser and UsesSecunda are written from the pinned image listing
// Sky, TESClimate, Moon and the other classes of the sky: from Sky_4173f0.h, labelled there
// UsesMasser, UsesSecunda: GUESS(low); the ends of longer names in the New Vegas sibling body
// NiUpdateData, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_iMasserSize209e658, g_fMasserZOffset209e640, g_fMasserSpeed209e628, g_fMasserAngleShadowEarlyFade209e610, g_fMasserAngleFadeEnd209e5f8, g_fMasserAngleFadeStart209e5e0, g_iSecundaSize209e6e8, g_fSecundaZOffset209e6d0, g_fSecundaSpeed209e6b8, g_fSecundaAngleShadowEarlyFade209e6a0, g_fSecundaAngleFadeEnd209e688, g_fSecundaAngleFadeStart209e670: OBSERVED; the names that the settings carry in the image
// g_masserName1869da0, g_secundaName1869da8, kClimateChanged, a_bytes, path, property, texture, source, baseTexture, glareTexture, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"
#include "Sky_4173f0.h"

// When and how a scene object is updated.
struct NiUpdateData
{
    float         time;   // 0
    std::uint32_t flags;  // 4
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

extern Setting g_iMasserSize209e658;  // rva: 0x209e658
extern Setting g_fMasserZOffset209e640;  // rva: 0x209e640
extern Setting g_fMasserSpeed209e628;  // rva: 0x209e628
extern Setting g_fMasserAngleShadowEarlyFade209e610;  // rva: 0x209e610
extern Setting g_fMasserAngleFadeEnd209e5f8;  // rva: 0x209e5f8
extern Setting g_fMasserAngleFadeStart209e5e0;  // rva: 0x209e5e0
extern Setting g_iSecundaSize209e6e8;  // rva: 0x209e6e8
extern Setting g_fSecundaZOffset209e6d0;  // rva: 0x209e6d0
extern Setting g_fSecundaSpeed209e6b8;  // rva: 0x209e6b8
extern Setting g_fSecundaAngleShadowEarlyFade209e6a0;  // rva: 0x209e6a0
extern Setting g_fSecundaAngleFadeEnd209e688;  // rva: 0x209e688
extern Setting g_fSecundaAngleFadeStart209e670;  // rva: 0x209e670

extern const char g_masserName1869da0[];   // rva: 0x1869da0
extern const char g_secundaName1869da8[];  // rva: 0x1869da8

// The community header names the two bits the other way round; here the upper one goes with the settings named after Masser.
inline bool TESClimate::UsesMasser() const { return (moonPhaseLength & 0x80) != 0; }

// The bit below it goes with the settings named after Secunda.
inline bool TESClimate::UsesSecunda() const { return (moonPhaseLength & 0x40) != 0; }

// Moons live on the engine's heap.
inline void* Moon::operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }
