// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc4e440 VectorInterpolation_c4e440::InterpolateLinear
// Adapted bodies: none
#include "VectorInterpolation_c4e440.h"

// Interpolates between two vectors; the interval holds the times of both.
void VectorInterpolation_c4e440::InterpolateLinear(float a_time, const void*, const float* a_interval, const hkVector4* a_values, hkVector4* a_result)
{
    const float  passed = a_time - a_interval[0];
    const float  left = a_interval[1] - a_time;
    const __m128 passed4 = _mm_set1_ps(passed);  // Havok vectors are four-float SSE values
    const __m128 whole = _mm_add_ps(_mm_set1_ps(left), passed4);  // Havok vectors are four-float SSE values
    const __m128 quotient = _mm_div_ps(passed4, _mm_shuffle_ps(whole, whole, 0));  // Havok vectors are four-float SSE values
    const __m128 fraction = _mm_shuffle_ps(quotient, quotient, 0);  // Havok vectors are four-float SSE values
    _mm_store_ps(a_result->quad, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(g_vectorOne, fraction), _mm_load_ps(a_values[0].quad)),  // Havok vectors are four-float SSE values
                                            _mm_mul_ps(_mm_load_ps(a_values[1].quad), fraction)));  // Havok vectors are four-float SSE values
}
