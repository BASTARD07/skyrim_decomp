// Source exposure: mixed (the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11193e0 ComputePointsAabb_11193e0
// Adapted bodies: none
// i: GUESS(low)
#include "FreeFunction_11193e0.h"

// Makes the smallest box around the points, coordinate by coordinate.
void ComputePointsAabb_11193e0(const PointArray_11194e0& a_points, hkAabb& a_aabbOut)
{
    if (a_points._size <= 0) {
        return;
    }

    a_aabbOut.min = a_points._data[0];
    a_aabbOut.max = a_points._data[0];
    // NOTE: original starts at the first point again, although the box already holds it.
    for (std::int32_t i = 0; i < a_points._size; ++i) {
        a_aabbOut.min(0) = GetSmaller(a_aabbOut.min(0), a_points._data[i](0));
        a_aabbOut.max(0) = GetLarger(a_aabbOut.max(0), a_points._data[i](0));
        a_aabbOut.min(1) = GetSmaller(a_aabbOut.min(1), a_points._data[i](1));
        a_aabbOut.max(1) = GetLarger(a_aabbOut.max(1), a_points._data[i](1));
        a_aabbOut.min(2) = GetSmaller(a_aabbOut.min(2), a_points._data[i](2));
        a_aabbOut.max(2) = GetLarger(a_aabbOut.max(2), a_points._data[i](2));
    }
}
