// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SampleSpline_cb3160.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb3160 SampleSpline_cb3160
// CI hash: 0xcb3160 ?SampleSpline_cb3160@@YAXHHPEBUSplineTimeArray_cb3160@@PEBUSplineValueArray_cb3160@@H0PEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_1_o2.cpp:163
// Adapted bodies: SampleSpline_cb3160.
#include "FreeFunction_cb3160.h"

// Stores the value of the curve at each of the times.
void SampleSpline_cb3160(int a_degree, int a_lastControlPoint, const SplineTimeArray_cb3160* a_knots, const SplineValueArray_cb3160* a_controlPoints, int a_lastSample, const SplineTimeArray_cb3160* a_sampleTimes, SplineValueArray_cb3160* a_samples)
{
    for (int sample = 0; sample <= a_lastSample; ++sample) {
        a_samples->values[sample] = EvaluateSpline_cb3160(a_degree, a_lastControlPoint, a_knots, a_controlPoints, a_sampleTimes->times[sample]);
    }
}
