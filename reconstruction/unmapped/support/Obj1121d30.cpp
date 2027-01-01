// Source exposure: mixed (pinned image and shared headers with CommonLibSSE-NG declarations).
// Code origin: original reconstruction. Consulted the related projection at 0x1121df0 for the vector types, recipe and clamp form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0x1121d30 Obj1121d30::Function1121d30
// Adapted bodies: none
// CI hash: 0x1121d30 ?Function1121d30@Obj1121d30@@SAMAEBUhkVector4@@00AEAM_N@Z
#include "Obj1121d30.h"

// Shift a vector to coordinates relative to the given base.
static inline void Subtract(hkVector4& value, const hkVector4& base)
{
    // Subtract the matching coordinates of the two vectors.
    value.quad = _mm_sub_ps(value.quad, base.quad);
}

// Sum the first three components into the low lane.
static inline __m128 Sum3(__m128 products)
{
    // Start the dot product with the x and y terms.
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products);
    // Include z while ignoring the unused fourth coordinate.
    return _mm_add_ss(_mm_shuffle_ps(products, products, 0xaa), xy);
}

// Return the squared distance to the line or segment and report the fraction along it.
float Obj1121d30::Function1121d30(const hkVector4& point, const hkVector4& start,
    const hkVector4& end, float& fraction, bool clamp)
{
    hkVector4 direction = end;
    Subtract(direction, start);
    hkVector4 relative;
    // Load the aligned start point and form the point-to-start vector.
    relative.quad = _mm_sub_ps(_mm_load_ps(start.quad.m128_f32), point.quad);
    const __m128 edge = direction.quad;
    const __m128 offset = relative.quad;
    // Square each component to find the squared edge length.
    const __m128 length = Sum3(_mm_mul_ps(edge, edge));
    // Project the displacement onto the edge.
    const __m128 along = Sum3(_mm_mul_ps(offset, edge));
    float ratio;
    // Broadcast both sums for vector division and keep the first quotient.
    _mm_store_ss(&ratio, _mm_div_ps(_mm_shuffle_ps(along, along, 0), _mm_shuffle_ps(length, length, 0)));
    fraction = -ratio;
    if (clamp) {
        float limited = 0.0f;
        if (fraction >= 0.0f) {
            limited = 1.0f;
            if (fraction <= 1.0f) {
                limited = fraction;
            }
        }
        fraction = limited;
    }
    // Interpolate the closest point relative to the query point.
    const __m128 delta = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fraction), edge), offset);
    float distance;
    // Return only the squared distance in three dimensions.
    _mm_store_ss(&distance, Sum3(_mm_mul_ps(delta, delta)));
    return distance;
}
