// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LevelScale441890, Apply, a_isFirst, a_isSecond, a_level, a_value, g_scale20b0d78, g_scale20b0d90, g_scale20b0da8, kLastLevel, kLastScaledLevel, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_scale20b0d78;  // data at 0x20b0d78
extern float g_scale20b0d90;  // data at 0x20b0d90
extern float g_scale20b0da8;  // data at 0x20b0da8

class LevelScale441890
{
public:
    static constexpr std::uint32_t kLastScaledLevel = 2;
    static constexpr std::uint32_t kLastLevel = 4;

    // Scales a value by the factors of a level.
    static float Apply(std::uint32_t a_level, float a_value, bool a_isFirst, bool a_isSecond);  // compared: 0x441890
};
