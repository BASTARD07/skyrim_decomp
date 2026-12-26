// Source exposure: mixed (this project's unit for 0x1a7320; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x96acb0 AreItemsReady_96acb0
#include "LoadingArrays_96acb0.h"

// Tells whether the items of all three arrays are loaded.
bool AreItemsReady_96acb0()
{
    if (!g_loading32584a0.IsReady()) {
        return false;
    }
    if (!g_loading32584b8.IsReady()) {
        return false;
    }
    return g_loading32584d0.IsReady();
}
