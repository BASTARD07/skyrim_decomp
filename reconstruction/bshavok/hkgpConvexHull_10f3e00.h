// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_9_f4.cpp:8
// hkgpConvexHull: CRASHLOGGER_PDB(59818@2026.10.24)
// impl: from bshavok/hkgpConvexHull_10f4470.h, labelled there
// a_vertices, a_out, a_points, a_direction: GUESS(low)
// hkgpConvexHullImpl: from bshavok/hkgpConvexHullImpl_10fb610.h, labelled there
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// getSupportingVertex, hkGeometryProcessing, buildTransposedArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "bshavok/ContainerArray.h"
#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkgpConvexHullImpl_10fb610.h"

// Partial view: bshavok/hkGeometryProcessing_1122c40.h declares other members.
class hkGeometryProcessing
{
public:
    static void buildTransposedArray(const hkArray<hkVector4f>& a_vertices, hkArray<hkFourTransposedPointsf>& a_out);  // callee at 0x1122790
    static void getSupportingVertex(const hkArray<hkFourTransposedPointsf>& a_points, const hkVector4f& a_direction, hkVector4f& a_out);  // callee at 0x1122aa0
};

// Partial view: a convex hull; only the pointer to its data and the function compared here are declared.
class hkgpConvexHull : public hkReferencedObject
{
public:
    // The corner of the hull that lies furthest along a direction.
    // bshavok/ConvexHullView_10f3d30.h declares this callee as ConvexHullView::GetSupportVertex, on its own view of the hull.
    void getSupportingVertex(const hkVector4f& a_direction, hkVector4f& a_out) const;

    hkgpConvexHullImpl* impl;  // 10
};
