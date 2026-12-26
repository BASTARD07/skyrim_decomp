// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: declared and labelled in the included header
// VectorInterpolation_c4e440, InterpolateLinear, g_vectorOne, a_time, a_interval, a_values, a_result: GUESS(low)
#pragma once

#include <intrin.h>

#include "hkVector4.h"

extern const __m128 g_vectorOne;  // external: 0x183dd50; four times 1.0

// guess: the host of a function that a table of interpolators names.
class VectorInterpolation_c4e440
{
public:
    static void InterpolateLinear(float a_time, const void*, const float* a_interval, const hkVector4* a_values, hkVector4* a_result);  // compared: 0xc4e440
};
