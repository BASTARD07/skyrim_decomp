// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x259950 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x259950 ScaleResult::Matches
// Adapted bodies: none
#include "ScaleResult_259950.h"

bool ScaleResult::Matches(const ScaleResult* a_other, float a_dist) const
{
    if (!a_other) {
        return false;
    }
    bool within = (a_dist > scale)
        ? !((a_dist - scale) >= g_scaleEpsilon)
        : !((scale - a_dist) >= g_scaleEpsilon);
    if (within && a_other->Compare(this)) {
        return true;
    }
    return false;
}
