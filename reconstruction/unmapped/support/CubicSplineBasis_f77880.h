// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CubicSplineBasis_f77880::ComputeBasisWeights.
// iSpanCount, span, scaledTime, third, a, b, c, d, e, f, invDB, invEC, invDA, invEB, invFC, tb, tc, dt, et, lower, upper, left, middle, right, ta, ft, halfTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// CubicSplineBasis_f77880::ComputeBasisWeights, CubicSplineBasis_f77880, count, weight0, weight1, weight2, weight3, lastTime, first, last, time, start, end, second: GUESS(low); names of our own, some with an address added; unk and Unk_ names say the place
#pragma once

#include <cstdint>

// What the code uses of CubicSplineBasis: count, weight0, weight1 and others.
struct CubicSplineBasis_f77880
{
    void ComputeBasisWeights(float time, int& start, int& end);

    int   count;     // 00
    float weight0;   // 04
    float weight1;   // 08
    float weight2;   // 0C
    float weight3;   // 10
    float lastTime;  // 14
    int   first;     // 18
    int   last;      // 1C
};
