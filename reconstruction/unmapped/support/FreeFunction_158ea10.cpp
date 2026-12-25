// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158ea10 Function158ea10
// CI hash: 0x158ea10 ?Function158ea10@@YAII@Z
// Adapted bodies: none.
#include "FreeFunction_158ea10.h"

// Reduces the technique of a utility shader pass to the flags that select its shader.
std::uint32_t Function158ea10(std::uint32_t a_technique)
{
    const std::uint32_t masked = a_technique & 0x14000;
    std::uint32_t result;
    if (masked != 0x14000 &&
        ((a_technique & 0x20004000) == 0x4000 || (a_technique & 0x1E02000) == 0x2000) &&
        (a_technique & 0x80) == 0 &&
        masked != 0x10000) {
        result = 0x2000;
    } else {
        result = a_technique & ~0x47Cu;
        const bool hasShadowBits = (result & 0x1E00000) != 0;
        const bool hasBit13 = (result & 0x2000) != 0;
        if (hasShadowBits && hasBit13) {
            result = (result & 0x1E00100) | 0x2002;
            if (g_unk20d6840 == 1) {
                result |= 0x20000;
            } else if (g_unk20d6840 == 2) {
                result |= 0x40000;
            } else if (g_unk20d6840 == 3) {
                result |= 0x80000;
            } else if (g_unk20d6840 == 4) {
                result |= 0x100000;
            }
        }
    }
    return result;
}
