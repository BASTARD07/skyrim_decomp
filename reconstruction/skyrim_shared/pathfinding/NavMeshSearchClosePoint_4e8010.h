// Source exposure: mixed (the pinned image listing and its run-time type information; a public sibling body, CrashLogger PDB names and community declarations through the included merged headers skyrim_shared/pathfinding/BSNavmeshSearch_11ffbc0.h and skyrim_shared/pathfinding/PathingRequestClosePoint_4f22c0.h).
// Code origin: adapted from the merged BSNavmeshSearch_11ffbc0.cpp (the traversal data and the loop) and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included Pathing_4d7ac0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NavMeshSearchClosePoint::GetNodeConnections follows the body of BSNavmeshSearch::GetNodeConnections in the merged BSNavmeshSearch_11ffbc0.cpp, after the sibling line cited here (CC0-1.0); the random first edge, the filter and the cost of this class come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:241 (BSNavmeshSearch::GetNodeConnections, by way of the merged BSNavmeshSearch_11ffbc0.cpp; CC0-1.0)
// NavMeshSearchClosePoint: EXE_RTTI STANDIN; declared again because the merged header Pathing_4d7ec0.h gives the search base another node type
// GetNodeConnections, IsGoalNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmeshSearch_11ffbc0.h
// request, startTriangle, searchRadius, unk18C, unk198, unk1A4, unk1B0, unk1B8, isRestricted: GUESS(low); as in the merged Pathing_4d7ec0.h
// NavmeshSearchFilter4ea290, NavmeshSearchFilter4ea290::Function4ea290, a_data, a_inOutCost, a_triangle, a_node, a_connections: GUESS(low)
// SetToTriangle, GetStepCost, CrossEdge, a_step, a_cost: GUESS(low); the search does these three things for each edge
// IsPreferredTriangle: GUESS(low); the bit has this meaning in skyrim_shared/pathfinding/BSNavmeshRaycast_120c9e0.h, labelled there
// g_float20d40d8: GUESS(low); as in the merged BSNavmeshSearch_11ff670.h
// RandomGenerator, AStarSearch, AStarNode, NodeConnections, NavmeshSearchTraversalData, BSFastNavmeshTriLocation, BSNavmeshTriangle, PathingRequestClosePoint, NiPoint3: from the included headers, labelled there
// NiPoint3, BSNavmeshTriangle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in the merged Pathing_4d7ac0.h
// ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, Add, FromNodeCenter, GetNeighborTriangle_11dfcc0, GetOffset, GetOrCreateAStarNode, Location, NodeData, ParentLink, ToNodeCenter, fCost, fHeuristic, hFromTriAndEdge, hToTri, iEdge, pFromTriangle, pNavMesh, pToTriangle, usTriangle: from skyrim_shared/pathfinding/BSNavmeshSearch_11ffbc0.h, labelled there
// GetTriangleCenter, GetRandomNumber, GetSingleton, QNavmeshID, triangles, triangleFlags, flag138: from skyrim_shared/pathfinding/Pathing_4d7ac0.h and skyrim_shared/pathfinding/PathingRequestClosePoint_4f22c0.h, labelled there
// NavmeshSearchTraversalData, SetFromNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmeshSearch_11ffbc0.h
// step, generator, pick, edge, stride, i, offset, cost, id, node, reached, toTriangle, multiplier, x, y, z, distance, heuristic: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "BSNavmeshSearch_11ffbc0.h"
#include "PathingRequestClosePoint_4f22c0.h"

// Tells whether a triangle carries the flag that marks preferred ground.
inline bool IsPreferredTriangle(const BSNavmeshTriangle& a_triangle)
{
    return (a_triangle.triangleFlags & (1u << 6)) != 0;
}

// Fills in the triangle that a step leads to, as SetFromNode does for the one it starts from.
inline void SetToTriangle(NavmeshSearchTraversalData& a_step)
{
    a_step.pToTriangle = &a_step.hToTri.pNavMesh->triangles[a_step.hToTri.usTriangle];
    a_step.ToNodeCenter = a_step.hToTri.pNavMesh->GetTriangleCenter(a_step.hToTri.usTriangle);
}

// The object that says which edges the search may cross.
class NavmeshSearchFilter4ea290
{
public:
    bool Function4ea290(const NavmeshSearchTraversalData& a_data, float& a_inOutCost);  // compared callee: 0x4ea290
};

extern float g_float20d40d8;  // data at 0x20d40d8

class NavMeshSearchClosePoint : public AStarSearch
{
public:
    ~NavMeshSearchClosePoint() override;                                                        // 00
    bool GetNodeConnections(const AStarNode* a_node, NodeConnections& a_connections) override;  // 01; compared: 0x4e8010
    bool IsGoalNode(const AStarNode* a_node) override;                                          // 02

    // Gives the flat distance between the two triangles of a step as its cost and lets the filter change or refuse it.
    bool GetStepCost(const NavmeshSearchTraversalData& a_step, float& a_cost) const
    {
        // NOTE: original tests the pointers to both triangles, whose flags the filter reads, although a step over an edge
        // always has them; the merged BSNavmeshSearch::GetNodeConnections has the same test at the same place.
        if (!unk1B8 || !a_step.pToTriangle || !a_step.pFromTriangle) {
            return false;
        }

        const NiPoint3 offset = GetOffset(a_step.FromNodeCenter, a_step.ToNodeCenter);
        a_cost = std::sqrt(offset.x * offset.x + offset.y * offset.y);
        return unk1B8->Function4ea290(a_step, a_cost);
    }

    // Takes a step over its edge and gives its cost; false if the edge has no neighbour or the step is refused.
    bool CrossEdge(NavmeshSearchTraversalData& a_step, float& a_cost) const
    {
        if (!GetNeighborTriangle_11dfcc0(a_step.hFromTriAndEdge, a_step.hToTri)) {
            return false;
        }

        SetToTriangle(a_step);
        return GetStepCost(a_step, a_cost);
    }

    PathingRequestClosePoint*  request;        // 160, a counted pointer
    BSFastNavmeshTriLocation   startTriangle;  // 168
    float                      searchRadius;   // 188
    NiPoint3                   unk18C;         // 18C
    NiPoint3                   unk198;         // 198
    NiPoint3                   unk1A4;         // 1A4
    float                      unk1B0;         // 1B0
    NavmeshSearchFilter4ea290* unk1B8;         // 1B8
    bool                       isRestricted;   // 1C0
};
static_assert(offsetof(NavMeshSearchClosePoint, unk1A4) == 0x1A4, "NavMeshSearchClosePoint::unk1A4 offset");
static_assert(sizeof(NavMeshSearchClosePoint) == 0x1C8, "NavMeshSearchClosePoint size");
