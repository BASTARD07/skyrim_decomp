// Near miss: 80.0% | register-schedule
// Source exposure: mixed (the pinned image listing; through bshavok/hkgpConvexHullImpl_10fb610.h, the public Fallout 4 sibling decompilation, CommonLibSSE-NG declarations, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; corners and vectors come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10f7640 ClassifyCorners_10f7640
// Adapted bodies: none
// unusedRange, range, vertex, distance: GUESS(low)
#include "include/10f7640/FreeFunction_10f7640.h"

#include <cmath>

// Measures every corner against the plane.
PlaneSide_10f7640 ClassifyCorners_10f7640(const hkgpConvexHullImpl& a_hull, const hkVector4f& a_plane, float a_tolerance, SideCounts_10f7640& a_counts, DistanceRange_10f7640* a_range)
{
    DistanceRange_10f7640  unusedRange;
    DistanceRange_10f7640& range = a_range ? *a_range : unusedRange;

    a_counts.above = 0;
    a_counts.below = 0;
    hkgpConvexHullImpl::Vertex* vertex = a_hull.m_mesh.m_vertices.m_used;
    range.min = 0.0f;
    range.max = 0.0f;
    for (; vertex; vertex = vertex->m_next) {
        const float& distance = GetPlaneDistance(a_plane, vertex->m_source);
        if (!vertex->m_prev) {
            range.Set(distance);
        } else {
            range.Include(distance);
        }

        if (std::fabsf(distance) < a_tolerance) {
            vertex->m_scratch = 0.0f;
        } else {
            vertex->m_scratch = distance;
            if (distance > 0.0f) {
                ++a_counts.above;
            } else {
                ++a_counts.below;
            }
        }
    }

    if (a_counts.above && a_counts.below) {
        return kBothSides;
    }
    if (a_counts.below > a_counts.above) {
        return kBelow;
    }
    return a_counts.above ? kAbove : kOnPlane;
}
