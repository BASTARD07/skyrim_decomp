// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x115cab0 FourRays_115cab0::FourRays_115cab0
// Adapted bodies: none
// Transpose, a_vectors, a_lanes, starts, inverses, startLanes, inverseLanes, low01, low23, high01, high23, kLowHalves, kHighHalves, kEvenLanes, kOddLanes, i: GUESS(low)
#include "FourRays_115cab0.h"

namespace
{
    constexpr int kLowHalves = _MM_SHUFFLE(1, 0, 1, 0);   // x and y of both
    constexpr int kHighHalves = _MM_SHUFFLE(3, 2, 3, 2);  // z and w of both
    constexpr int kEvenLanes = _MM_SHUFFLE(2, 0, 2, 0);   // lanes 0 and 2 of both
    constexpr int kOddLanes = _MM_SHUFFLE(3, 1, 3, 1);    // lanes 1 and 3 of both

    // Sorts four vectors by coordinate: all x, all y, all z. The fourth coordinate is dropped.
    inline void Transpose(const __m128 (&a_vectors)[4], __m128 (&a_lanes)[3])
    {
        const __m128 low01 = _mm_shuffle_ps(a_vectors[0], a_vectors[1], kLowHalves);    // x0 y0 x1 y1
        const __m128 low23 = _mm_shuffle_ps(a_vectors[2], a_vectors[3], kLowHalves);    // x2 y2 x3 y3
        const __m128 high01 = _mm_shuffle_ps(a_vectors[0], a_vectors[1], kHighHalves);  // z0 w0 z1 w1
        const __m128 high23 = _mm_shuffle_ps(a_vectors[2], a_vectors[3], kHighHalves);  // z2 w2 z3 w3
        a_lanes[0] = _mm_shuffle_ps(low01, low23, kEvenLanes);    // x of all four
        a_lanes[1] = _mm_shuffle_ps(low01, low23, kOddLanes);     // y of all four
        a_lanes[2] = _mm_shuffle_ps(high01, high23, kEvenLanes);  // z of all four
    }
}

// Packs four rays for a cast that handles all of them at once. All eight vectors are read before the first member is written.
FourRays_115cab0::FourRays_115cab0(const __m128& a_from0, const __m128& a_inverse0, const __m128& a_from1, const __m128& a_inverse1,
    const __m128& a_from2, const __m128& a_inverse2, const __m128& a_from3, const __m128& a_inverse3, std::int32_t a_activeRays)
{
    const __m128 starts[4] = { a_from0, a_from1, a_from2, a_from3 };
    const __m128 inverses[4] = { a_inverse0, a_inverse1, a_inverse2, a_inverse3 };

    __m128 startLanes[3];
    __m128 inverseLanes[3];
    Transpose(starts, startLanes);
    Transpose(inverses, inverseLanes);

    for (std::int32_t i = 0; i < 3; ++i) {
        from.lanes[i] = startLanes[i];
    }
    for (std::int32_t i = 0; i < 3; ++i) {
        inverseDirection.lanes[i] = inverseLanes[i];
    }
    activeRays = a_activeRays;
}
