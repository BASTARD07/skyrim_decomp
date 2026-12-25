// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets, masks and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:77
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmeshsearchhide.cpp:284
// 0x4ee290 NavMeshSearchHide::IsGoalNode
// Adapted bodies: NavMeshSearchHide::IsGoalNode follows the Fallout 4 sibling body cited here (CC0-1.0); GetEdgeCover in the header follows the New Vegas one.
#include "NavMeshSearchHide_4ee290.h"

// Whether the node is a hiding place: far enough from the threat, behind an edge that gives cover on the threat's
// side, and not in an avoided place.
bool NavMeshSearchHide::IsGoalNode(const AStarNode* apNode)
{
    const BSNavmesh* mesh = apNode->NodeData.pNavMesh;
    const BSNavmeshTriangle& triangle = mesh->triangles[apNode->NodeData.usTriangle];
    if (!triangle.HasCover()) {
        return false;
    }
    NiPoint3 nodeCenter = apNode->NodeData.Location;
    if ((ThreatLocation - nodeCenter).XYLength() < rCurrentHideRequest.minDistance) {
        return false;
    }
    std::uint16_t vertex0, vertex1, vertex2;
    triangle.GetVertices(vertex0, vertex1, vertex2);
    NiPoint3 coords;
    NavMeshMath_Get2DBaryCentricCoord(mesh->vertices[vertex0], mesh->vertices[vertex1], mesh->vertices[vertex2], ThreatLocation, coords);
    if ((coords.x < 0.0f && triangle.GetEdgeCover(1) > 0) || (coords.z < 0.0f && triangle.GetEdgeCover(0) > 0)) {
        float cost = 0.0f;
        if (rCurrentHideRequest.avoidNodes) {
            cost = rCurrentHideRequest.avoidNodes->GetCostForPoint(nodeCenter);
        }
        return cost <= 0.0f;
    }
    return false;
}
