// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1559660 Function1559660
// CI hash: 0x1559660 ?Function1559660@@YAII@Z
#include "FreeFunction_1559660.h"

// guess: gives the variant for a technique number, with one shared flag.
std::uint32_t Function1559660(std::uint32_t a_technique)
{
    std::uint32_t result = 0;
    switch (a_technique) {
    case 0x5C00002E:
        result = 0;
        break;
    case 0x5C00002F:
        result = 1;
        break;
    }
    if (g_flag3336405) {
        result |= 0x10000;
    }
    return result;
}
