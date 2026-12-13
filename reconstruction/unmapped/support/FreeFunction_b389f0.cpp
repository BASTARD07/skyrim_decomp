// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type and helper names are local guesses.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb389f0 Functionb389f0
// CI hash: 0xb389f0 ?Functionb389f0@@YAMPEBUAlignedDotVector@@00@Z
// Adapted bodies: none.
#include "FreeFunction_b389f0.h"

// Pass the two projections to the external helper in Y, X order.
float Functionb389f0(const AlignedDotVector* a_a, const AlignedDotVector* a_b, const AlignedDotVector* a_c)
{
    float y = Dot3(*a_b, *a_c);
    float x = Dot3(*a_a, *a_c);
    return AngleHelper(y, x);
}
