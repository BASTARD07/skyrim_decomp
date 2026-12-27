// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; RTTI names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, TESWeather: EXE_RTTI
// red, green, blue, fresnelPower, ColorTime, directionalAmbientLightingColors, directionalAmbientColors, ambientSpecularTint, ambientSpecularFresnel, NiColor, BGSDirectionalAmbientLightingColors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDirectionalAmbientBlend, ColorBlend, blend, a_colorBlend, a_currentWeather, a_lastWeather, a_time1, a_time2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// colors, kDirections, kColors, GetColor, GetDirectionalColor, Function14ec3b0, result, a_rhs, a_scalar, a_index, a_time, a_colors, a_specularTint, a_fresnel, unk00: GUESS(low); names chosen here
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:42 resembles NiColor::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:439 resembles NiColor::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:73 resembles NiColor::operator*= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00b80000_o2.cpp:88 resembles NiColor::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00b80000_o2.cpp:20322 resembles NiColor::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_2_o2.cpp:117 resembles NiColor::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00b80000_o2.cpp:82 resembles NiColor::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00b80000_o2.cpp:20316 resembles NiColor::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_2_o2.cpp:123 resembles NiColor::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A color as three fractions.
class NiColor
{
public:
    NiColor& operator+=(const NiColor& a_rhs)
    {
        red += a_rhs.red;
        green += a_rhs.green;
        blue += a_rhs.blue;
        return *this;
    }
    NiColor& operator*=(float a_scalar)
    {
        red *= a_scalar;
        green *= a_scalar;
        blue *= a_scalar;
        return *this;
    }
    NiColor operator+(const NiColor& a_rhs) const
    {
        NiColor result(*this);
        result += a_rhs;
        return result;
    }
    NiColor operator*(float a_scalar) const
    {
        NiColor result(*this);
        result *= a_scalar;
        return result;
    }

    float red;
    float green;
    float blue;
};

// The six directional ambient colors of a weather at one time of day, the specular tint and the fresnel power.
struct BGSDirectionalAmbientLightingColors
{
    static constexpr std::uint32_t kDirections = 6;
    static constexpr std::uint32_t kColors = kDirections + 1;

    std::uint32_t colors[kColors];  // 00
    float fresnelPower;             // 1C

    std::uint32_t GetColor(std::int32_t a_index) const { return colors[a_index]; }
};

// A partial view of a weather: its ambient colors for the four times of day.
class TESWeather
{
public:
    enum ColorTime : std::int32_t
    {
    };

    std::uint32_t GetDirectionalColor(ColorTime a_time, std::int32_t a_index) const
    {
        return directionalAmbientLightingColors[a_time].GetColor(a_index);
    }

    std::uint8_t unk00[0x7F8];                                               // 000
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors[4];  // 7F8
};

// A partial view of the sky: the blended ambient colors.
class Sky
{
public:
    // Two times of day for two weathers, with the weight of each.
    struct ColorBlend
    {
        std::uint32_t colors[4];
        float blend[4];
    };

    // Blends the ambient colors of one or two weathers and hands them to the renderer.
    void SetDirectionalAmbientBlend(ColorBlend* a_colorBlend, TESWeather* a_currentWeather, TESWeather* a_lastWeather,
                                    TESWeather::ColorTime a_time1, TESWeather::ColorTime a_time2);

    std::uint8_t unk00[0x200];             // 000
    NiColor directionalAmbientColors[3][2];  // 200
    NiColor ambientSpecularTint;           // 248
    float ambientSpecularFresnel;          // 254
};
static_assert(offsetof(Sky, directionalAmbientColors) == 0x200, "directional color offset");

// Takes over the blended ambient colors.
void Function14ec3b0(const NiColor (*a_colors)[2], const NiColor& a_specularTint, float a_fresnel);  // external: 0x14ec3b0
