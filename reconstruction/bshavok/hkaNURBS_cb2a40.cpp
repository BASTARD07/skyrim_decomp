// Source exposure: mixed (the public Fallout 4 sibling; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcb2a40 hkaNURBS::GlobalCurveApproxErrBnd
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_1_f4.cpp:155
// Adapted bodies: hkaNURBS::GlobalCurveApproxErrBnd.

#include "hkaNURBS_cb2a40.h"

// Fits a curve of degree p to the samples Q: it starts with the polyline through them and, degree by degree, takes out the knots
// that the error bound E allows and fits the control points again.
void hkaNURBS::GlobalCurveApproxErrBnd(int m, const hkArray<Point>& Q, hkArray<float>& ub, hkBool project, int p, float E, int& n,
    hkArray<float>& U, hkArray<Point>& P)
{
    n = m;
    hkArrayResize::SetSize(U, m + 3);
    SetSizeConstructed_cb2a40(P, n + 1);

    U._data[0] = ub._data[0];
    *(U._data + m + 2) = ub._data[m];
    for (int i = 0; i <= m; ++i) {
        U._data[i + 1] = ub._data[i];
        P._data[i] = Q._data[i];
    }

    // The error of every sample, in an array over heap memory.
    const std::size_t samples = m + 1;
    HeapBuffer_cb2a40 errorMemory(m + 1);
    errorMemory.capacity = errorMemory.capacity ? errorMemory.capacity : hkArray<float>::kDontDeallocate;
    hkArray<float> e(errorMemory.data, static_cast<int>(samples), errorMemory.capacity);
    hkArrayResize::Fill(e._data, static_cast<int>(samples), 0.0f);

    int knotsRemoved = 0;
    for (int deg = 1; deg <= p; ++deg) {
        knotsRemoved = RemoveKnotsBoundCurve(n, deg, U, P, m, ub, e, E, Q);
        if (deg == p) {
            break;
        }

        const int numUnique = DegreeElevateKnotVector(U, n + deg + 1);
        n += numUnique + 1;
        SetSizeConstructed_cb2a40(P, n + 1);

        const hkBool fitted = LeastSquaresFit(n, deg + 1, P, U, m, Q, ub, 1e-5f, E);
        if (!fitted) {
            const int numLowered = DegreeLowerKnotVector(U, n + deg + 1);
            n -= numLowered + 1;
            SetSizeConstructed_cb2a40(P, n + 1);
            DegreeElevateCurve(n, deg, U, P, 1);
        }

        UpdateFit(m, Q, n, deg + 1, U, P, e, ub, 100, 10, 1e-6f, 1e-6f, project);
    }

    if (knotsRemoved != 0) {
        LeastSquaresFit(n, p, P, U, m, Q, ub, 1e-5f, E);
        UpdateFit(m, Q, n, p, U, P, e, ub, 100, 10, 1e-6f, 1e-6f, project);
        RemoveKnotsBoundCurve(n, p, U, P, m, ub, e, E, Q);
    }
}
