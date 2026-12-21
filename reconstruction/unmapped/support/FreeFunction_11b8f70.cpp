// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11b8f70 Function11b8f70
// Adapted bodies: none
#include "FreeFunction_11b8f70.h"

// Checks whether the difference between two float values lies within the asymmetric positive and negative limits.
bool Function11b8f70(
    const Bounds_11b8f70* a_bounds,
    const ValueHolder_11b8f70* a_lhs,
    void*,
    void*,
    const ValueHolder_11b8f70* a_rhs)
{
    float diff = a_lhs->value - a_rhs->value;
    if (diff >= 0.0f && !(diff > a_bounds->posLimit)) {
        return true;
    }
    if (diff < 0.0f && !(-diff > a_bounds->negLimit)) {
        return true;
    }
    return false;
}
