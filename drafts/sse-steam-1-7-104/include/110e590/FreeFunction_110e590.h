// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4, quad, hkArray, _data, _size: from bshavok/hkVector4_b06940.h, labelled there
// hkAabb, min, max: from bshavok/hkAabb.h, labelled there
// SnapPointsToGrid_110e590, a_points, a_gridSize, g_maxFloats1867480, g_minFloats1867490, g_zeroVector19ba670: GUESS(low)
#pragma once

#include "../../../../reconstruction/bshavok/hkAabb.h"
#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

extern const hkVector4 g_maxFloats1867480;   // data at 0x1867480, 3.40282e38, almost the largest float, in every lane
extern const hkVector4 g_minFloats1867490;   // data at 0x1867490, -3.40282e38, almost the lowest float, in every lane
extern const hkVector4 g_zeroVector19ba670;  // data at 0x19ba670, four zeros

// Moves every point to the nearest point of a grid over the box around all of them.
void SnapPointsToGrid_110e590(hkArray<hkVector4>& a_points, int a_gridSize);  // compared: 0x110e590
