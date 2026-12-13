// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type and helper names are local guesses.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1162110 Function1162110
// CI hash: 0x1162110 ?Function1162110@@YAEPEBUAlignedDotVector@@00000MM@Z
// Adapted bodies: none.
#include "FreeFunction_1162110.h"

// Return a byte predicate for the direction and endpoint limits of a segment pair.
unsigned char Function1162110(const AlignedDotVector* a_a, const AlignedDotVector* a_b, const AlignedDotVector* a_u,
                              const AlignedDotVector* a_c, const AlignedDotVector* a_d, const AlignedDotVector* a_v,
                              float a_minimumDot, float a_maximumDistanceSquared)
{
    if (!(Dot3(*a_u, *a_v) >= a_minimumDot)) {
        return false;
    }

    AlignedDotVector ac;
    // Subtract the first endpoint pair in parallel before reducing XYZ.
    ac.xyzw = _mm_sub_ps(a_c->xyzw, a_a->xyzw);
    AlignedDotVector db;
    // Keep the second endpoint difference packed for its squared length.
    db.xyzw = _mm_sub_ps(a_d->xyzw, a_b->xyzw);

    float first = Dot3(ac, ac);
    if (first > a_maximumDistanceSquared) {
        return false;
    }

    float second = Dot3(db, db);
    return !(second > a_maximumDistanceSquared);
}
