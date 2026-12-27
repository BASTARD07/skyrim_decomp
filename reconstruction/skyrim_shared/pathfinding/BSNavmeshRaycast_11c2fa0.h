// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h and skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there; the pinned image listing).
// Code origin: the filter follows the pinned image listing; its call operator takes what the ray of BSNavmeshRaycast.h hands to a filter.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the filter is written from the pinned image listing
// kPortal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); EDGE_EXTRA_INFO_TYPE::kPortal there
// PassedEdges11c2fa0, CrossingCallback11c2fa0, CanCross, AreDry, StraightWayFilter11c2fa0, Agrees, DryLandFilter11c2fa0, start, neighbour, isLarge, passedEdges, straightWay, callback, a_start, a_end, a_from, a_to: GUESS(low)
// BSFastNavmeshEdgeHandle, BSFastNavmeshEdgeLocation, BSNavmeshEdgeExtraInfo, BSNavmeshRaycast, BSNavmeshTriangle, canTraverse, Cast, CheckPathingLineOfSightFilter, CombatNavmeshUtilities, EDGE_EXTRA_INFO_TYPE, FindMatchingEdgeFunctorUseHandles, from, GetTriangle, info, matchEdge, navmesh, result, to, triangle, type: from skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// IsClosedToLargeCreatures, IsWater: from skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there
#pragma once

#include "BSNavmeshRaycast.h"
#include "BSNavmeshRaycast_120c9e0.h"

// The kind of an edge that is a portal and no ledge. guess: it only leads into another navmesh.
constexpr EDGE_EXTRA_INFO_TYPE kPortal = static_cast<EDGE_EXTRA_INFO_TYPE>(0);

// The store of the edges that the ray passes; only its call operator is used here. The merged unit for 0x1241580 in unmapped/support has its body, over
// stand-in types of its own.
class PassedEdges11c2fa0
{
public:
    // Stores the crossing with the height of the navmesh there. Like every filter of a ray it answers whether the ray may go on.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info);  // callee at 0x1241580, declared only
};

// A further condition that the caller may bring along. guess: the first virtual function is the destructor.
class CrossingCallback11c2fa0
{
public:
    virtual ~CrossingCallback11c2fa0();  // 0
    virtual bool CanCross(const BSFastNavmeshEdgeLocation& a_from, const BSFastNavmeshEdgeHandle& a_to) = 0;  // 1
};

// Whether both ends of a crossing exist and lie on dry land.
inline bool AreDry(const BSNavmeshTriangle* a_start, const BSNavmeshTriangle* a_end)
{
    if (!a_start || !a_end) {
        return false;
    }
    return !IsWater(*a_start) && !IsWater(*a_end);
}

// The test of a straight way along a path: the callback, if there is one, has to agree, and the line of sight of a path
// has to pass the edge.
// The ray at 0x11c2030 crosses its edges with this test alone.
class StraightWayFilter11c2fa0
{
public:
    // Asks the callback if there is one.
    bool Agrees(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to) const
    {
        return !callback || callback->CanCross(from, to);
    }

    // Refuses what the callback refuses and what the line of sight of a path refuses.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        return Agrees(from, to) && CombatNavmeshUtilities::CheckPathingLineOfSightFilter()(from, to, info);
    }

    CrossingCallback11c2fa0* callback;  // 00
};

// Keeps the ray on dry land and stores the edges that it passes.
// The general ledge test of the straight way cannot refuse here: of the special edges only portals get that far.
class DryLandFilter11c2fa0
{
public:
    // Refuses an edge without a triangle on both sides, water, every special edge but a portal, triangles closed to large creatures if the walker is one, and what the test of a straight way refuses.
    bool operator()(const BSFastNavmeshEdgeLocation& from, const BSFastNavmeshEdgeHandle& to, const BSNavmeshEdgeExtraInfo* info) const
    {
        const BSNavmeshTriangle* start = from.navmesh ? from.navmesh->GetTriangle(from.triangle) : nullptr;
        const BSNavmeshTriangle* neighbour = to.navmesh->GetTriangle(to.triangle);
        if (!AreDry(start, neighbour)) {
            return false;
        }
        if (info && info->type != kPortal) {
            return false;
        }
        if (isLarge && IsClosedToLargeCreatures(*neighbour)) {
            return false;
        }
        // NOTE: original stores the edge before it asks the test of the straight way, so an edge that is refused there is stored too.
        if (!passedEdges(from, to, info)) {
            return false;
        }
        return straightWay(from, to, info);
    }

    const bool& isLarge;                          // 00
    PassedEdges11c2fa0& passedEdges;              // 08
    const StraightWayFilter11c2fa0& straightWay;  // 10
};
