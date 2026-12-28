// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x441890 ScaleByKind
// CI hash: 0x441890 ?ScaleByKind@@YAMIM_N0@Z
// Adapted bodies: none.
#include "FreeFunction_441890.h"

constexpr std::uint32_t kLastScaledKind = 2;
constexpr std::uint32_t kLastKind = 4;

// The first two factors belong to the first three kinds, the third one to values without the second switch.
float ScaleByKind(std::uint32_t a_kind, float a_value, bool a_useB, bool a_useA)
{
    float scaled = a_value;
    if (a_kind <= kLastKind) {
        if (a_useA && a_kind <= kLastScaledKind) {
            scaled = g_scaleA20b0d78 * a_value;
        }
        if (a_useB && a_kind <= kLastScaledKind) {
            scaled *= g_scaleB20b0da8;
        }
    }
    if (!a_useB) {
        scaled *= g_scaleC20b0d90;
    }
    return scaled;
}
