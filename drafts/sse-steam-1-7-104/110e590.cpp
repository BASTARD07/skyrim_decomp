// Near miss: 100.0% | other
// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x110e590 SnapPointsToGrid_110e590
// Adapted bodies: none
// UnsignedToFloat_110e590, a_value, low, high, box, point, margin, last, size, toGrid, fromGrid, cell, snapped: GUESS(low)
#include "include/110e590/FreeFunction_110e590.h"

// Turns four unsigned numbers into floats, each half on its own, because the instruction only takes signed numbers.
// NOTE: original bug: the high half is scaled by 1e16 where 65536 (1 << 16) is meant; numbers below 65536 are not affected.
inline __m128 UnsignedToFloat_110e590(__m128i a_value)
{
    const __m128i low = _mm_srli_epi32(_mm_slli_epi32(a_value, 16), 16);  // keeps the low 16 bits
    const __m128i high = _mm_srli_epi32(a_value, 16);                     // keeps the high 16 bits
    return _mm_add_ps(_mm_mul_ps(_mm_cvtepi32_ps(high), _mm_set1_ps(1e16f)), _mm_cvtepi32_ps(low));  // scales the high half and adds the low one
}

// Moves every point to the nearest point of a grid over the box around all of them.
void SnapPointsToGrid_110e590(hkArray<hkVector4>& a_points, int a_gridSize)
{
    hkAabb box;
    box.min = g_maxFloats1867480.quad;
    box.max = g_minFloats1867490.quad;
    for (int i = 0; i < a_points._size; ++i) {
        const hkVector4& point = a_points._data[i];
        box.min = _mm_min_ps(box.min, point.quad);  // the lower of each axis
        box.max = _mm_max_ps(box.max, point.quad);  // the higher of each axis
    }

    const __m128 margin = _mm_set1_ps(0.01f);  // the same margin on each axis
    box.min = _mm_sub_ps(box.min, margin);     // lowers each axis
    box.max = _mm_add_ps(box.max, margin);     // raises each axis

    const __m128 size = _mm_sub_ps(box.max, box.min);                        // the box along each axis
    const __m128 last = _mm_set1_ps(static_cast<float>(a_gridSize) - 1.0f);  // the last grid line of each axis
    const __m128 fromGrid = _mm_div_ps(size, last);                          // units per grid line
    const __m128 toGrid = _mm_div_ps(last, size);                            // grid lines per unit

    for (int i = 0; i < a_points._size; ++i) {
        const __m128 cell = _mm_mul_ps(_mm_sub_ps(a_points._data[i].quad, box.min), toGrid);  // the place in the grid
        __m128       snapped = UnsignedToFloat_110e590(_mm_cvtps_epi32(cell));                // rounds to the nearest grid line
        snapped = _mm_max_ps(g_zeroVector19ba670.quad, snapped);                              // not before the first line
        snapped = _mm_min_ps(last, snapped);                                                  // not behind the last line
        a_points._data[i].quad = _mm_add_ps(_mm_mul_ps(snapped, fromGrid), box.min);          // back to where the points were
    }
}
