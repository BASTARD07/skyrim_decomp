// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SampleSpline_cb3160, x, y, z, w, values, times, remaining, sample, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SplineValue_cb3160, SplineValueArray_cb3160, SplineTimeArray_cb3160, EvaluateSpline_cb3160, a_source, a_degree, a_lastControlPoint, a_knots, a_controlPoints, a_time, a_lastSample, a_sampleTimes, a_samples: GUESS(low); a curve that is read at a row of times
#pragma once

#include <cstdint>

// A value of the curve.
struct SplineValue_cb3160 {
    SplineValue_cb3160& operator=(const SplineValue_cb3160& a_source);  // callee at 0xcb1e70

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// Partial view of an array of values.
struct SplineValueArray_cb3160 {
    SplineValue_cb3160* values;  // 00
};

// Partial view of an array of times.
struct SplineTimeArray_cb3160 {
    const float* times;  // 00
};

// Gives the value of the curve at a time.
SplineValue_cb3160 EvaluateSpline_cb3160(int a_degree, int a_lastControlPoint, const SplineTimeArray_cb3160* a_knots, const SplineValueArray_cb3160* a_controlPoints, float a_time);  // callee at 0xcb3070

void SampleSpline_cb3160(int a_degree, int a_lastControlPoint, const SplineTimeArray_cb3160* a_knots, const SplineValueArray_cb3160* a_controlPoints, int a_lastSample, const SplineTimeArray_cb3160* a_sampleTimes, SplineValueArray_cb3160* a_samples);  // compared: 0xcb3160
