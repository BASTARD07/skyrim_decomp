// Source exposure: mixed (CrashLogger PDB names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xcb7ef0 hkaNURBS::IsUnique
// Adapted bodies: none
#include "hkaNURBS_cb7ef0.h"

// The last knot has no successor to compare.
hkBool hkaNURBS::IsUnique(int a_index, float** a_knots, int a_count)
{
    if (a_index == a_count) {
        return true;
    }
    if ((*a_knots)[a_index] != (*a_knots)[a_index + 1]) {
        return true;
    }
    return false;
}
