// Near miss: 100.0% | other
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x115cab0 FourRays_115cab0::FourRays_115cab0
// Adapted bodies: none
// Transpose, a_rows, x, y, z, w, starts, inverses, i: GUESS(low)
#include "include/115cab0/FourRays_115cab0.h"

namespace
{
    // Sorts four vectors by coordinate, in place: all x, all y, all z. The fourth coordinate is not needed and its row stays as it was.
    inline void Transpose(Vector_115aab0 (&a_rows)[4])
    {
        __m128 x = a_rows[0].quad;
        __m128 y = a_rows[1].quad;
        __m128 z = a_rows[2].quad;
        __m128 w = a_rows[3].quad;
        _MM_TRANSPOSE4_PS(x, y, z, w);  // swaps rows and columns
        a_rows[0].quad = x;
        a_rows[1].quad = y;
        a_rows[2].quad = z;
    }
}

// Packs four rays for a cast that handles all of them at once.
FourRays_115cab0::FourRays_115cab0(const Vector_115aab0& a_from0, const Vector_115aab0& a_inverse0, const Vector_115aab0& a_from1, const Vector_115aab0& a_inverse1,
    const Vector_115aab0& a_from2, const Vector_115aab0& a_inverse2, const Vector_115aab0& a_from3, const Vector_115aab0& a_inverse3, std::int32_t a_activeRays)
{
    Vector_115aab0 starts[4] = { a_from0, a_from1, a_from2, a_from3 };
    Vector_115aab0 inverses[4] = { a_inverse0, a_inverse1, a_inverse2, a_inverse3 };
    Transpose(starts);
    Transpose(inverses);

    for (std::int32_t i = 0; i < 3; ++i) {
        from.lanes[i] = starts[i];
    }
    for (std::int32_t i = 0; i < 3; ++i) {
        inverseDirection.lanes[i] = inverses[i];
    }
    activeRays = a_activeRays;
}
