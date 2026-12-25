// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x441890 LevelScale441890::Apply
// CI hash: 0x441890 ?Apply@LevelScale441890@@SAMIM_N0@Z
// Adapted bodies: none
#include "LevelScale441890_441890.h"

// The low levels have two factors of their own. The third factor is for every level when the first flag is not set.
float LevelScale441890::Apply(std::uint32_t a_level, float a_value, bool a_isFirst, bool a_isSecond)
{
    float value = a_value;
    if (a_level <= kLastLevel) {
        if (a_isSecond && a_level <= kLastScaledLevel) {
            value = g_scale20b0d78 * a_value;
        }
        if (a_isFirst && a_level <= kLastScaledLevel) {
            value *= g_scale20b0da8;
        }
    }
    if (!a_isFirst) {
        value *= g_scale20b0d90;
    }
    return value;
}
