// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the merged header included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_2_f2.cpp:77
// Adapted bodies: Sky::UpdateColorsFromTemplate and the operators of NiColor from the sibling file above (CC0-1.0); the operators are free functions here because the shared class does not declare them
// NiColor, r, g, b: from gamebryo/nimain/NiColor_ef2e80.h, labelled there
// Sky, BGSLightingTemplate, TESWeather: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// lightingTransition, skyColor, ColorTypes, kSkyUpper, kFogNear, kUnknown, kAmbient, kSunlight, kSun, kStars, kSkyLower, kHorizon, kEffectLighting, kCloudLODDiffuse, kCloudLODAmbient, kFogFar, kSkyStatics, kWaterMultiplier, kSunGlare, kMoonGlare, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentRoomLightingTemplate, GetPreviousRoomLightingTemplate, sub_1403B6250: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateColorsFromTemplate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_colorBlack, a_c1, a_c2, a_c3, a_c4: GUESS(low); as in the merged bsshader/BSLightingShaderProperty_1519430.h and Sky_416ca0.h
// a_template, a_left, a_right, a_scale, sum, difference, product, previousSunlight, currentSunlight, previousAmbient, currentAmbient, previousFogNear, currentFogNear, previousFogFar, currentFogFar, the unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiColor_ef2e80.h"

class BGSLightingTemplate;

// Adds two colors, part by part.
inline NiColor operator+(const NiColor& a_left, const NiColor& a_right)
{
    NiColor sum = a_left;
    sum.r += a_right.r;
    sum.g += a_right.g;
    sum.b += a_right.b;
    return sum;
}

// Subtracts one color from another, part by part.
inline NiColor operator-(const NiColor& a_left, const NiColor& a_right)
{
    NiColor difference = a_left;
    difference.r -= a_right.r;
    difference.g -= a_right.g;
    difference.b -= a_right.b;
    return difference;
}

// Multiplies every part of a color by the same number.
inline NiColor operator*(const NiColor& a_left, float a_scale)
{
    NiColor product = a_left;
    product.r *= a_scale;
    product.g *= a_scale;
    product.b *= a_scale;
    return product;
}

extern const NiColor g_colorBlack;  // data at 0x331d6f0

// Only the names of the colors that a weather gives to the sky.
class TESWeather
{
public:
    struct ColorTypes
    {
        enum
        {
            kSkyUpper = 0,
            kFogNear,
            kUnknown,
            kAmbient,
            kSunlight,
            kSun,
            kStars,
            kSkyLower,
            kHorizon,
            kEffectLighting,
            kCloudLODDiffuse,
            kCloudLODAmbient,
            kFogFar,
            kSkyStatics,
            kWaterMultiplier,
            kSunGlare,
            kMoonGlare,

            kTotal
        };
    };
};

// Partial view up to the colors; its table is part of unk000.
class Sky
{
public:
    BGSLightingTemplate* GetCurrentRoomLightingTemplate() const;   // callee at 0x419b30
    BGSLightingTemplate* GetPreviousRoomLightingTemplate() const;  // callee at 0x419c80

    // Gives the four colors of a lighting template, or those of the place without one.
    void sub_1403B6250(BGSLightingTemplate* a_template, NiColor& a_c1, NiColor& a_c2, NiColor& a_c3, NiColor& a_c4);  // callee at 0x416ca0

    void UpdateColorsFromTemplate();  // compared: 0x415d50

    std::uint8_t unk000[0x38];                          // 000
    float        lightingTransition;                    // 038
    std::uint8_t unk03C[0x6C];                          // 03C
    NiColor      skyColor[TESWeather::ColorTypes::kTotal];  // 0A8
};
static_assert(offsetof(Sky, lightingTransition) == 0x38, "Sky::lightingTransition offset");
static_assert(offsetof(Sky, skyColor) == 0xA8, "Sky::skyColor offset");
