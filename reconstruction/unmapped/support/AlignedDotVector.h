// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type and helper names are local guesses.
// SPDX-License-Identifier: CC0-1.0
// AlignedDotVector, Dot3: GUESS(low)
// Adapted bodies: none known. Dot3 was written independently from the pinned reduction order.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2_gs_nogs_variant.cpp:16747 resembles Dot3 (CC0-1.0, comparison only).
#pragma once

#include <intrin.h>

struct AlignedDotVector
{
    __m128 xyzw;  // 00
};
static_assert(sizeof(AlignedDotVector) == 0x10, "AlignedDotVector size");
static_assert(alignof(AlignedDotVector) == 0x10, "AlignedDotVector alignment");

// Dot product of the first three lanes. Add Y to X before adding Z.
inline float Dot3(const AlignedDotVector& lhs, const AlignedDotVector& rhs)
{
    // Multiply the four aligned lanes together before reducing only XYZ.
    __m128 product = _mm_mul_ps(lhs.xyzw, rhs.xyzw);
    // Bring Y to the low lane for the first scalar addition.
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);
    // Add Z last to preserve single-precision rounding order.
    sum = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), sum);
    float lane;
    // Extract only the reduced low lane.
    _mm_store_ss(&lane, sum);
    return lane;
}
