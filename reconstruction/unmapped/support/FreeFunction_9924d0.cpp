// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x9924d0 Function9924d0
// Adapted bodies: none
#include "FreeFunction_9924d0.h"

// Returns true when item 0x148 exists and its value34 matches g_const9924d0.
bool Function9924d0()
{
    Item9924d0* const item = Function154440(0x148u);
    if (item != nullptr && item->value34 == g_const9924d0) {
        return true;
    }
    return false;
}
