// Source exposure: mixed (the pinned image listing; through hkpMouseSpringAction_b99e20.h and VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Diagonalize_c392a0, CrossProduct, a_tensor, a_axes, a_first, a_second, firstYzx, secondYzx, firstZxy, secondZxy: GUESS(low)
// hkMatrix3_b99e20, columns, SetProduct, SetDiagonal, VectorDirection, Normalize3, hkVector4, quad: from the included headers, labelled there
#pragma once

#include <cfloat>
#include <cmath>

#include "hkpMouseSpringAction_b99e20.h"
#include "VectorDirection.h"

// The cross product of two vectors.
inline __m128 CrossProduct(const __m128& a_first, const __m128& a_second)
{
    const __m128 firstYzx = _mm_shuffle_ps(a_first, a_first, 0xC9);  // lanes in the order y, z, x
    const __m128 secondYzx = _mm_shuffle_ps(a_second, a_second, 0xC9);  // lanes in the order y, z, x
    const __m128 firstZxy = _mm_shuffle_ps(a_first, a_first, 0xD2);  // lanes in the order z, x, y
    const __m128 secondZxy = _mm_shuffle_ps(a_second, a_second, 0xD2);  // lanes in the order z, x, y
    return _mm_sub_ps(_mm_mul_ps(firstYzx, secondZxy), _mm_mul_ps(firstZxy, secondYzx));  // the difference of the two products
}

void Diagonalize_c392a0(hkMatrix3_b99e20& a_tensor, hkMatrix3_b99e20& a_axes);  // compared: 0xc392a0
