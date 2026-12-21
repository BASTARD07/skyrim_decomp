// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcb7a60 hkaNURBS::UniqueKnot
// Adapted bodies: none
#include "hkaNURBS_cb7a60.h"

std::int32_t hkaNURBS::UniqueKnot(std::int32_t a_knotIndex, const float* a_knots, std::int32_t a_numKnots)
{
    while (!IsUnique(a_knotIndex, a_knots, a_numKnots)) {
        ++a_knotIndex;
    }
    return a_knotIndex;
}
