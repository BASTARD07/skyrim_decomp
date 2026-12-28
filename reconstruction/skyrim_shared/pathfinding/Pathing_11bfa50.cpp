// Source exposure: mixed (the pinned image listing; one sibling file, community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bfa50 Pathing::Function11bfa50
// CI hash: 0x11bfa50 ?Function11bfa50@Pathing@@QEAA_NAEBUBSFastNavmeshEdgeHandle@@MMAEAUBSFastNavmeshTriLocation@@@Z
// Adapted bodies: Unitize has the shape of NiPoint3::Unitize in gamebryo/nimain/NiPoint3_f23b90.h, which names its sources; the included header names its own
// Unitize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name, here with the length as its result
// kPointRoom, kShortestEdge, kShortestVector, kInset, GetPoint, GetDifference, GetSum, MoveInside, a_vector, a_left, a_right, a_along, a_center: GUESS(low)
#include "Pathing_11bfa50.h"

namespace
{
    // How many points fit before an array grows.
    constexpr unsigned int kPointRoom = 32;
    // An edge that is not longer than this has no room.
    constexpr float kShortestEdge = 0.1f;
    // A vector that is not longer than this has no direction.
    constexpr float kShortestVector = 1e-6f;
    // Which part of the way to the center of the triangle a point is moved, so that it does not lie on the edge.
    constexpr float kInset = 0.001f;

    // Makes a vector one unit long, or zero when it has no direction; gives the length it had.
    inline float Unitize(NiPoint3& a_vector)
    {
        float length = sqrtf(a_vector.SqrLength());
        if (length > kShortestVector) {
            a_vector *= 1.0f / length;
        } else {
            a_vector = NiPoint3(0.0f, 0.0f, 0.0f);
            length = 0.0f;
        }
        return length;
    }

    // Gives a point part of the way along an edge.
    inline NiPoint3 GetPoint(const NiPoint3& a_start, const NiPoint3& a_along, float a_fraction)
    {
        NiPoint3 point = a_fraction * a_along;
        point += a_start;
        return point;
    }

    // One vector less another.
    inline NiPoint3 GetDifference(NiPoint3 a_left, const NiPoint3& a_right)
    {
        return NiPoint3(a_left.x - a_right.x, a_left.y - a_right.y, a_left.z - a_right.z);
    }

    // Two vectors together.
    inline NiPoint3 GetSum(NiPoint3 a_left, const NiPoint3& a_right)
    {
        return NiPoint3(a_left.x + a_right.x, a_left.y + a_right.y, a_left.z + a_right.z);
    }

    // Moves a point of an edge a little into the triangle.
    inline NiPoint3 MoveInside(const NiPoint3& a_point, const NiPoint3& a_center)
    {
        return GetSum(a_point, GetDifference(a_center, a_point) * kInset);
    }
}

// Collects points along the edge, one radius apart, on both sides of the wanted one. Then tries them until one has room.
bool Pathing::Function11bfa50(const BSFastNavmeshEdgeHandle& a_edge, float a_fraction, float a_radius, BSFastNavmeshTriLocation& a_result)
{
    NiPoint3 edgeStart(0.0f, 0.0f, 0.0f);
    NiPoint3 edgeEnd(0.0f, 0.0f, 0.0f);
    bool found = a_edge.navMesh->Function11df7f0(a_edge.triangle, a_edge.edge, edgeStart, edgeEnd);
    if (found) {
        const NiPoint3 along = edgeEnd - edgeStart;
        NiPoint3 direction = along;
        const float length = Unitize(direction);
        found = length > kShortestEdge;
        if (found) {
            const NiPoint3 normal = a_edge.navMesh->Function11e2320(a_edge.triangle);
            const NiPoint3 center = a_edge.navMesh->GetCenter(a_edge.triangle);
            // At right angles to the edge, in the plane of the triangle.
            const NiPoint3 side(direction.z * normal.y - direction.y * normal.z, direction.x * normal.z - direction.z * normal.x,
                direction.y * normal.x - direction.x * normal.y);
            const NiPoint3 wanted = GetPoint(edgeStart, along, a_fraction);

            BSScrapArray<NiPoint3> before(kPointRoom);
            const float step = a_radius / length;
            for (float fraction = a_fraction - step; fraction >= 0.0f; fraction -= step) {
                before.Add(GetPoint(edgeStart, along, fraction));
            }
            BSScrapArray<NiPoint3> after(kPointRoom);
            for (float fraction = a_fraction + step; fraction <= 1.0f; fraction += step) {
                after.Add(GetPoint(edgeStart, along, fraction));
            }

            // The nearest points come first, in turn from either side.
            NavmeshEdgePoints11bfa50 points(kPointRoom);
            points.AddPoint(a_edge, MoveInside(wanted, center));
            const unsigned int beforeCount = before.size();
            const unsigned int afterCount = after.size();
            const unsigned int pairCount = beforeCount < afterCount ? beforeCount : afterCount;
            unsigned int i = 0;
            for (; i < pairCount; ++i) {
                points.AddPoint(a_edge, MoveInside(before[i], center));
                points.AddPoint(a_edge, MoveInside(after[i], center));
            }
            for (; i < beforeCount; ++i) {
                points.AddPoint(a_edge, MoveInside(before[i], center));
            }
            for (; i < afterCount; ++i) {
                points.AddPoint(a_edge, MoveInside(after[i], center));
            }

            EdgeSweep11bfa50 sweep(direction, side, a_radius);
            found = false;
            for (unsigned int j = 0; j < points.size() && !found; ++j) {
                sweep.start = points[j];
                BSFastNavmeshEdgeLocation place;
                found = sweep.Function11c7960(place);
                if (found) {
                    static_cast<BSFastNavmeshTriHandle&>(a_result) = place;
                    a_result.location = place.location;
                }
            }
        }
    }
    return found;
}
