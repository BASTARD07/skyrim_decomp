// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type and helper names are local guesses.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb39590 Functionb39590
// CI hash: 0xb39590 ?Functionb39590@@YAPEA_NPEA_NPEBUAlignedDotVector@@1@Z
// Adapted bodies: none.
#include "FreeFunction_b39590.h"

// Store the near-perpendicular test. Unordered inputs also pass the negated comparison.
bool* Functionb39590(bool* a_result, const AlignedDotVector* a_lhs, const AlignedDotVector* a_rhs)
{
    const float tolerance = 0.05f;
    float dot = Dot3(*a_lhs, *a_rhs);
    float magnitude = dot >= 0.0f ? dot : -dot;
    *a_result = !(magnitude >= tolerance);
    return a_result;
}
