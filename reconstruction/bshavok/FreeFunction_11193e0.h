// Source exposure: mixed (the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetSmaller, GetLarger, a_value, a_limit, isBelow, isAbove: GUESS(low)
// ComputePointsAabb_11193e0, a_points, a_aabbOut: GUESS(low); as in the merged bshavok/FreeFunction_11194e0.h
// PointArray_11194e0, _data, _size: from bshavok/FreeFunction_11194e0.h, labelled there
// hkVector4, hkAabb: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include "bshavok/FreeFunction_11194e0.h"

// The smaller of two numbers. A value that is no number counts as below the limit.
inline float GetSmaller(float a_value, float a_limit)
{
    const bool isBelow = !(a_value >= a_limit);
    return isBelow ? a_value : a_limit;
}

// The larger of two numbers.
inline float GetLarger(float a_value, float a_limit)
{
    const bool isAbove = a_value > a_limit;
    return isAbove ? a_value : a_limit;
}

// Makes the smallest box around the points; without points the box stays as it is.
void ComputePointsAabb_11193e0(const PointArray_11194e0& a_points, hkAabb& a_aabbOut);  // compared: 0x11193e0
