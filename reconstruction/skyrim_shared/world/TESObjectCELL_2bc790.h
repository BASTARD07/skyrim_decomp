// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: original declarations; BGSDirectionalAmbientLightingColors::GetColor resembles an accessor of the sibling named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/BGSLightingTemplate.cpp:457 (the accessor by ColorIndex)
// BGSDirectionalAmbientLightingColors, fresnelPower, INTERIOR_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ambient, directional, fogColorNear, fogNear, fogFar, directionalXY, directionalZ, directionalFade, clipDist, fogPower, directionalAmbientLightingColors, fogColorFar, fogClamp, lightFadeStart, lightFadeEnd, lightingTemplateInheritanceFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Inherit, kAmbientColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ColorIndex: SIBLING(fo4-private@1b765c70, author-permission)
// GetColor, kPositiveX, kNegativeX, kPositiveY, kNegativeY, kPositiveZ, kNegativeZ, kSpecular, kColorCount, UnpackColor, g_color331d6f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

// The light that comes from the six directions, as in the record. A colour holds red in its lowest byte, then green and blue.
struct BGSDirectionalAmbientLightingColors
{
    enum ColorIndex : int
    {
        kPositiveX,
        kNegativeX,
        kPositiveY,
        kNegativeY,
        kPositiveZ,
        kNegativeZ,
        kSpecular,
        kColorCount
    };

    // The packed colour of one direction, or of the highlights.
    std::uint32_t GetColor(ColorIndex a_index) const { return colors[a_index]; }

    std::uint32_t colors[kColorCount];  // 00
    float         fresnelPower;         // 1C
};
static_assert(sizeof(BGSDirectionalAmbientLightingColors) == 0x20, "BGSDirectionalAmbientLightingColors size");

// The light and the fog of an interior.
struct INTERIOR_DATA
{
    enum Inherit : std::uint32_t
    {
        kAmbientColor = 1 << 0
    };

    std::uint32_t                       ambient;                            // 00
    std::uint32_t                       directional;                        // 04
    std::uint32_t                       fogColorNear;                       // 08
    float                               fogNear;                            // 0C
    float                               fogFar;                             // 10
    std::uint32_t                       directionalXY;                      // 14
    std::uint32_t                       directionalZ;                       // 18
    float                               directionalFade;                    // 1C
    float                               clipDist;                           // 20
    float                               fogPower;                           // 24
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;  // 28
    std::uint32_t                       fogColorFar;                        // 48
    float                               fogClamp;                           // 4C
    float                               lightFadeStart;                     // 50
    float                               lightFadeEnd;                       // 54
    std::uint32_t                       lightingTemplateInheritanceFlags;  // 58
    std::uint32_t                       unk5C;                              // 5C
};
static_assert(offsetof(INTERIOR_DATA, lightingTemplateInheritanceFlags) == 0x58, "INTERIOR_DATA::lightingTemplateInheritanceFlags offset");
static_assert(sizeof(INTERIOR_DATA) == 0x60, "INTERIOR_DATA size");

extern const NiColor g_color331d6f0;  // data at 0x331d6f0; black

// Turns the bytes of a colour into parts of one.
inline void UnpackColor(std::uint32_t a_packed, NiColor& a_color)
{
    constexpr float kByteToUnit = 1.0f / 255.0f;
    a_color.red = static_cast<std::uint8_t>(a_packed) * kByteToUnit;
    a_color.green = static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_packed) >> 8) * kByteToUnit;
    a_color.blue = static_cast<std::uint8_t>(a_packed >> 16) * kByteToUnit;
}
