// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through bshavok/hkArray.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_3_f2.cpp:47
// Adapted bodies: none; the declaration is adapted.
// hkaNURBS, DersBasisFuns: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkArray: from bshavok/hkArray.h, labelled there
// kMaxOrder, a_span, a_parameter, a_degree, a_numDerivatives, a_knots, a_derivatives: GUESS(low)
#pragma once

#include "bshavok/hkArray.h"

// Partial view of hkaNURBS: only the basis functions of a spline with their derivatives. bshavok/hkaNURBS_cb6970.h and others declare more of it.
class hkaNURBS
{
public:
    static constexpr int kMaxOrder = 4;  // a cubic spline has four basis functions that are not zero at a place

    // The basis functions that are not zero in a knot span, and their derivatives: a row for each derivative, a column for each function.
    // The merged bshavok/Nurbs_cb7b90.h declares it as Nurbs_cb7b90::DersBasisFuns.
    static void DersBasisFuns(int a_span, float a_parameter, int a_degree, int a_numDerivatives, const hkArray<float>& a_knots,
        float (*const a_derivatives)[kMaxOrder]);  // compared: 0xcb48e0
};
