// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through bshavok/hkArray.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh-reconstruction.json
// Update 1: Havok code, hkaNURBS is the spline class of Havok's animation library, and its merged function 0xcb7b90 (bshavok/Nurbs_cb7b90.cpp) calls this one; 19.00.23918 tried, three address computations use another register or swap base and index
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_3_f2.cpp:55
// 0xcb48e0 hkaNURBS::DersBasisFuns
// CI hash: 0xcb48e0 ?DersBasisFuns@hkaNURBS@@SAXHMHHAEBU?$hkArray@M@@QEAY03M@Z
// Adapted bodies: hkaNURBS::DersBasisFuns, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// right, left, ndu, a, saved, temp, s1, s2, d, rk, pk, j1, j2, j, k, r: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// factor, previous: GUESS(low)
#include "hkaNURBS_cb48e0.h"

// Algorithm A2.3 of "The NURBS Book" by Piegl and Tiller; ndu, a, s1, s2, rk, pk, j1 and j2 are the names of the book.
void hkaNURBS::DersBasisFuns(int a_span, float a_parameter, int a_degree, int a_numDerivatives, const hkArray<float>& a_knots,
    float (*const a_derivatives)[kMaxOrder])
{
    float right[kMaxOrder];
    float left[kMaxOrder];
    float ndu[kMaxOrder][kMaxOrder];  // the basis functions of every degree above the diagonal, the knot differences below it
    float a[2][kMaxOrder];            // two rows of coefficients, the one before and the one that is worked out
    ndu[0][0] = 1.0f;
    for (int j = 1; j <= a_degree; ++j) {
        left[j] = a_parameter - a_knots._data[a_span + 1 - j];
        right[j] = a_knots._data[a_span + j] - a_parameter;
        float saved = 0.0f;
        for (int r = 0; r < j; ++r) {
            ndu[j][r] = right[r + 1] + left[j - r];
            const float temp = ndu[r][j - 1] / ndu[j][r];
            ndu[r][j] = saved + right[r + 1] * temp;
            saved = left[j - r] * temp;
        }
        ndu[j][j] = saved;
    }
    for (int j = 0; j <= a_degree; ++j) {
        a_derivatives[0][j] = ndu[j][a_degree];
    }

    for (int r = 0; r <= a_degree; ++r) {
        int s1 = 0;
        int s2 = 1;
        a[0][0] = 1.0f;
        for (int k = 1; k <= a_numDerivatives; ++k) {
            float     d = 0.0f;
            const int rk = r - k;
            const int pk = a_degree - k;
            if (r >= k) {
                a[s2][0] = a[s1][0] / ndu[pk + 1][rk];
                d = a[s2][0] * ndu[rk][pk];
            }
            const int j1 = rk >= -1 ? 1 : -rk;
            const int j2 = r - 1 <= pk ? k - 1 : a_degree - r;
            for (int j = j1; j <= j2; ++j) {
                a[s2][j] = (a[s1][j] - a[s1][j - 1]) / ndu[pk + 1][rk + j];
                d += a[s2][j] * ndu[rk + j][pk];
            }
            if (r <= pk) {
                a[s2][k] = -a[s1][k - 1] / ndu[pk + 1][r];
                d += a[s2][k] * ndu[r][pk];
            }
            a_derivatives[k][r] = d;
            // the row just worked out is the one before for the next derivative
            const int previous = s1;
            s1 = s2;
            s2 = previous;
        }
    }

    // the derivatives still lack the factors of the degree: p, p(p-1), and so on
    int factor = a_degree;
    for (int k = 1; k <= a_numDerivatives; ++k) {
        for (int j = 0; j <= a_degree; ++j) {
            a_derivatives[k][j] *= factor;
        }
        factor *= a_degree - k;
    }
}
