// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Sky::SetDirectionalAmbientBlend and the NiColor operators of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x416490 Sky::SetDirectionalAmbientBlend
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_2_o2.cpp:150
// Adapted bodies: Sky::SetDirectionalAmbientBlend and the NiColor operators, from the sibling file above, CC0-1.0
// channelScale, i, out, firstPacked, secondPacked, firstColor, secondColor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UnpackColor, lastFirstPacked, lastSecondPacked, lastFirstColor, lastSecondColor, a_color, a_packed: GUESS(low); names chosen here
#include "Sky_416490.h"

// Splits a packed color into its three channels, each still in the range up to 255.
inline void UnpackColor(NiColor& a_color, std::uint32_t a_packed)
{
    a_color.red = static_cast<std::uint8_t>(a_packed);
    a_color.green = static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_packed) >> 8);
    a_color.blue = static_cast<std::uint8_t>(a_packed >> 16);
}

// Blends the ambient colors of one or two weathers and hands them to the renderer.
void Sky::SetDirectionalAmbientBlend(ColorBlend* a_colorBlend, TESWeather* a_currentWeather, TESWeather* a_lastWeather,
                                     TESWeather::ColorTime a_time1, TESWeather::ColorTime a_time2)
{
    if (!a_currentWeather) {
        return;
    }

    const float channelScale = 1.0f / 255.0f;
    for (std::uint32_t i = 0; i < BGSDirectionalAmbientLightingColors::kColors; ++i) {
        NiColor& out = i == BGSDirectionalAmbientLightingColors::kDirections
                           ? ambientSpecularTint
                           : directionalAmbientColors[i / 2][i % 2];
        const std::uint32_t firstPacked = a_currentWeather->GetDirectionalColor(a_time1, i);
        const std::uint32_t secondPacked = a_currentWeather->GetDirectionalColor(a_time2, i);

        NiColor firstColor;
        UnpackColor(firstColor, firstPacked);
        NiColor secondColor;
        UnpackColor(secondColor, secondPacked);

        firstColor *= channelScale;
        secondColor *= channelScale;
        out = firstColor * a_colorBlend->blend[0] + secondColor * a_colorBlend->blend[1];

        if (a_lastWeather) {
            const std::uint32_t lastFirstPacked = a_lastWeather->GetDirectionalColor(a_time1, i);
            const std::uint32_t lastSecondPacked = a_lastWeather->GetDirectionalColor(a_time2, i);

            NiColor lastFirstColor;
            UnpackColor(lastFirstColor, lastFirstPacked);
            NiColor lastSecondColor;
            UnpackColor(lastSecondColor, lastSecondPacked);

            lastFirstColor *= channelScale;
            lastSecondColor *= channelScale;
            lastSecondColor *= a_colorBlend->blend[3];
            lastFirstColor *= a_colorBlend->blend[2];
            out += lastFirstColor + lastSecondColor;
        }
    }

    ambientSpecularFresnel =
        a_currentWeather->directionalAmbientLightingColors[a_time1].fresnelPower * a_colorBlend->blend[0] +
        a_currentWeather->directionalAmbientLightingColors[a_time2].fresnelPower * a_colorBlend->blend[1];

    if (a_lastWeather) {
        ambientSpecularFresnel +=
            a_lastWeather->directionalAmbientLightingColors[a_time1].fresnelPower * a_colorBlend->blend[2] +
            a_lastWeather->directionalAmbientLightingColors[a_time2].fresnelPower * a_colorBlend->blend[3];
    }

    Function14ec3b0(directionalAmbientColors, ambientSpecularTint, ambientSpecularFresnel);
}
