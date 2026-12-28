// Source exposure: mixed (the pinned image listing; through VectorMath_aa7300.h and hkQuaternion_ad7100.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DotProduct3, InverseSquareRoot, Normalize3, Normalize4, Rotate, RotateInverse, MultiplyRotations, AngleOf, NegativeLanes, GetAxis, IsNear3, Length3, SetShortestRotation, SetProduct, g_signBits1864da0, g_absolute17f3db0: GUESS(low)
// The wording of InverseSquareRoot was found by testing several wordings of the same calculation.
#pragma once

#include <cmath>
#include <cstdint>

#include "VectorMath_aa7300.h"
#include "hkQuaternion_ad7100.h"

extern const __m128 g_absolute17f3db0;  // external: 0x17f3db0; everything but the sign bit of each lane
extern const __m128 g_signBits1864da0;  // external: 0x1864da0; only the sign bit of each lane

// The shortest rotation that turns one unit vector into the other.
void SetShortestRotation(hkQuaternion& a_rotation, const hkVector4& a_from, const hkVector4& a_to);  // callee at 0x3fa250
// Multiplies two rotations.
void SetProduct(hkQuaternion& a_rotation, const hkQuaternion& a_first, const hkQuaternion& a_second);  // callee at 0xaa2410

// The dot product of the first three lanes as a number.
inline float DotProduct3(const __m128& a_first, const __m128& a_second)
{
    const __m128 product = _mm_mul_ps(a_first, a_second);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
    float        result;
    _mm_store_ss(&result, sum);  // the first lane
    return result;
}

// One over the square root of the first lane, in every lane; zero gives zero. The estimate is refined once.
inline __m128 InverseSquareRoot(const __m128& a_value)
{
    const __m128 isZero = _mm_cmpeq_ss(a_value, _mm_set_ss(0.0f));  // all bits set where the value is zero
    const __m128 estimate = _mm_rsqrt_ss(a_value);  // right to about twelve bits
    const __m128 three = _mm_set_ss(3.0f);  // a number in the first lane
    const __m128 half = _mm_set_ss(0.5f);  // a number in the first lane
    const __m128 refined = _mm_mul_ss(_mm_mul_ss(half, estimate), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_value, estimate), estimate)));  // one step of Newton's method
    const __m128 result = _mm_andnot_ps(isZero, refined);  // zero stays zero
    return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
}

// Scales a vector to the length one, which is measured over the first three lanes.
inline void Normalize3(hkVector4& a_vector)
{
    a_vector.quad = _mm_mul_ps(a_vector.quad, InverseSquareRoot(Dot3(a_vector.quad, a_vector.quad)));  // scales all lanes at once
}

// The same with the length measured over all four lanes, as a rotation needs it.
inline void Normalize4(hkVector4& a_vector)
{
    const __m128 value = a_vector.quad;
    const __m128 squares = _mm_mul_ps(value, value);  // multiplies all lanes at once
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, 0x4E), squares);  // adds the upper two lanes to the lower two
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // the sum of all four lanes
    a_vector.quad = _mm_mul_ps(InverseSquareRoot(_mm_shuffle_ps(sum, sum, 0)), value);  // scales all lanes at once
}

// Turns a vector by a rotation.
inline __m128 Rotate(const __m128& a_rotation, const __m128& a_vector)
{
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the fourth lane everywhere
    const __m128 along = _mm_mul_ps(Dot3(a_rotation, a_vector), a_rotation);  // multiplies all lanes at once
    const __m128 side = _mm_mul_ps(Cross(a_rotation, a_vector), w);  // multiplies all lanes at once
    __m128       result = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), a_vector);  // multiplies and adds all lanes at once
    result = _mm_add_ps(result, along);  // adds all lanes at once
    result = _mm_add_ps(side, result);  // adds all lanes at once
    return _mm_add_ps(result, result);  // adds all lanes at once
}

// Turns a vector back, by the inverse of a rotation.
inline __m128 RotateInverse(const __m128& a_rotation, const __m128& a_vector)
{
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the fourth lane everywhere
    const __m128 along = _mm_mul_ps(Dot3(a_rotation, a_vector), a_rotation);  // multiplies all lanes at once
    const __m128 side = _mm_mul_ps(Cross(a_vector, a_rotation), w);  // multiplies all lanes at once
    __m128       result = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f)), a_vector);  // multiplies and adds all lanes at once
    result = _mm_add_ps(result, along);  // adds all lanes at once
    result = _mm_add_ps(side, result);  // adds all lanes at once
    return _mm_add_ps(result, result);  // adds all lanes at once
}

// Both rotations, the second one first.
inline __m128 MultiplyRotations(__m128 a_first, __m128 a_second)
{
    __m128 result = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a_second, a_second, 0xD2), _mm_shuffle_ps(a_first, a_first, 0xC9)),  // multiplies all lanes at once
        _mm_mul_ps(_mm_shuffle_ps(a_second, a_second, 0xC9), _mm_shuffle_ps(a_first, a_first, 0xD2)));  // multiplies all lanes at once
    const __m128 firstW = _mm_shuffle_ps(a_first, a_first, 0xFF);  // the fourth lane everywhere
    const __m128 secondW = _mm_shuffle_ps(a_second, a_second, 0xFF);  // the fourth lane everywhere
    result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(firstW, firstW, 0), a_second));  // multiplies and adds all lanes at once
    result = _mm_add_ps(result, _mm_mul_ps(_mm_shuffle_ps(secondW, secondW, 0), a_first));  // multiplies and adds all lanes at once
    __m128       product = _mm_mul_ps(a_second, a_first);  // multiplies all lanes at once
    const __m128 dot = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product));  // the sum of the first three lanes
    product = _mm_sub_ps(product, _mm_shuffle_ps(dot, dot, 0));  // subtracts all lanes at once
    return _mm_shuffle_ps(result, _mm_unpackhi_ps(result, product), 0xC4);  // the fourth lane comes from the other vector
}

// The angle of a rotation.
inline float AngleOf(const hkQuaternion& a_rotation)
{
    return Arccosine(std::fabs(a_rotation.vec(3))) * 2.0f;
}

// One bit for each lane that is below zero.
inline std::int32_t NegativeLanes(const __m128& a_vector)
{
    return _mm_movemask_ps(_mm_cmplt_ps(a_vector, _mm_setzero_ps()));  // collects the result of the four comparisons
}

// The axis of a rotation, on the side that belongs to an angle of at most half a turn.
inline void GetAxis(const hkQuaternion& a_rotation, hkVector4& a_axis)
{
    hkVector4 axis = a_rotation.vec;
    Normalize3(axis);
    if (NegativeLanes(a_rotation.vec.quad) & 8) {
        axis.quad = _mm_xor_ps(axis.quad, g_signBits1864da0);  // changes the sign of every lane
    }
    a_axis = axis;
}

// Whether the first three lanes of two vectors differ by no more than a tolerance.
inline bool IsNear3(const hkVector4& a_first, const hkVector4& a_second, float a_tolerance)
{
    const __m128 difference = _mm_and_ps(_mm_sub_ps(a_first.quad, a_second.quad), g_absolute17f3db0);  // the size of the difference in every lane
    return (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(a_tolerance))) & 7) == 7;  // one bit for each lane that is near enough
}

// The length of the first three lanes.
inline float Length3(const __m128& a_vector)
{
    const __m128 root = _mm_sqrt_ss(Dot3(a_vector, a_vector));  // the root of the first lane
    float        length;
    _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0));  // the first lane
    return length;
}
