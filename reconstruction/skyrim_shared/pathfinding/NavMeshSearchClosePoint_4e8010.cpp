// Source exposure: mixed (the pinned image listing and its run-time type information; a public sibling body and sibling sources, 2013 map names, CrashLogger PDB names and community declarations through the included merged headers skyrim_shared/pathfinding/BSNavmeshSearch_11ffbc0.h and skyrim_shared/pathfinding/PathingRequestClosePoint_4f22c0.h).
// Code origin: adapted from the merged BSNavmeshSearch_11ffbc0.cpp (the traversal data and the loop) and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:241 (BSNavmeshSearch::GetNodeConnections, by way of the merged BSNavmeshSearch_11ffbc0.cpp; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:450 (declaration of NavmeshSearchTraversalData, by way of the merged BSNavmeshSearch_11ffbc0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_6_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:91 (declarations of the handles, by way of the same header)
// GetNodeConnections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmeshSearch_11ffbc0.h
// NavmeshSearchTraversalData, SetFromNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmeshSearch_11ffbc0.h
// Adapted bodies: NavMeshSearchClosePoint::GetNodeConnections follows the body of BSNavmeshSearch::GetNodeConnections in the merged BSNavmeshSearch_11ffbc0.cpp, after the sibling line cited here (CC0-1.0); the random first edge, the filter and the cost of this class come from the pinned image listing.
// NiPoint3, BSNavmeshTriangle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as labelled in the merged Pathing_4d7ac0.h
// step, generator, pick, edge, stride, i, offset, cost, id, node, reached, toTriangle, multiplier, x, y, z, distance, heuristic: GUESS(low)
// ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, Add, FromNodeCenter, GetNeighborTriangle_11dfcc0, GetOffset, GetOrCreateAStarNode, Location, NodeData, ParentLink, ToNodeCenter, fCost, fHeuristic, hFromTriAndEdge, hToTri, iEdge, pFromTriangle, pNavMesh, pToTriangle, usTriangle: from skyrim_shared/pathfinding/BSNavmeshSearch_11ffbc0.h, labelled there
// GetTriangleCenter, GetRandomNumber, GetSingleton, QNavmeshID, triangles, triangleFlags, flag138: from skyrim_shared/pathfinding/Pathing_4d7ac0.h and skyrim_shared/pathfinding/PathingRequestClosePoint_4f22c0.h, labelled there
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4e8010 NavMeshSearchClosePoint::GetNodeConnections
// CI hash: 0x4e8010 ?GetNodeConnections@NavMeshSearchClosePoint@@UEAA_NPEBUAStarNode@@AEAVNodeConnections@@@Z
#include "NavMeshSearchClosePoint_4e8010.h"

// Adds the nodes of the triangles beside a node's triangle that the filter lets the search reach. The three edges are
// tried from a random one, in a random direction.
bool NavMeshSearchClosePoint::GetNodeConnections(const AStarNode* a_node, NodeConnections& a_connections)
{
    NavmeshSearchTraversalData step;
    step.SetFromNode(a_node);
    RandomGenerator* const generator = RandomGenerator::GetSingleton();
    const std::int32_t pick = generator->GetRandomNumber(0xFFFFFFFF) % 6u;
    std::int32_t       edge = pick / 2;
    const std::int32_t stride = (pick & 1) + 1;
    for (std::int32_t i = 0; i < 3; ++i, edge = (edge + stride) % 3) {
        step.hFromTriAndEdge.iEdge = edge;
        if (!GetNeighborTriangle_11dfcc0(step.hFromTriAndEdge, step.hToTri)) {
            continue;
        }

        step.pToTriangle = &step.hToTri.pNavMesh->triangles[step.hToTri.usTriangle];
        step.ToNodeCenter = step.hToTri.pNavMesh->GetTriangleCenter(step.hToTri.usTriangle);
        // NOTE: original tests the triangles only after their use, as the merged BSNavmeshSearch::GetNodeConnections does.
        if (!unk1B8 || !step.pToTriangle || !step.pFromTriangle) {
            continue;
        }

        const NiPoint3 offset = GetOffset(step.FromNodeCenter, step.ToNodeCenter);
        float          cost = std::sqrt(offset.x * offset.x + offset.y * offset.y);
        if (!unk1B8->Function4ea290(step, cost)) {
            continue;
        }
        cost += a_node->fCost;

        const std::uint32_t id = step.hToTri.pNavMesh->QNavmeshID() << 16 | step.hToTri.usTriangle;
        AStarNode*          node;
        switch (GetOrCreateAStarNode(id, cost, node)) {
        case ASTAR_CREATED_NEW_NODE: {
            const BSFastNavmeshTriLocation reached(step.hToTri, step.ToNodeCenter);
            const BSNavmeshTriangle& toTriangle = *step.pToTriangle;
            node->NodeData = reached;
            const float    multiplier = request->flag138 && IsPreferredTriangle(toTriangle) ? g_float20d40d8 : 1.0f;
            const float x = reached.Location.x - unk1A4.x;
            const float y = reached.Location.y - unk1A4.y;
            const float z = reached.Location.z - unk1A4.z;
            const float distance = std::sqrt(x * x + y * y + z * z);
            const float    heuristic = (unk1B0 - distance) * multiplier;
            node->fHeuristic = heuristic > unk1B0 ? unk1B0 : (heuristic > 0.0f ? heuristic : 0.0f);
        }
        // A new node needs its link too.
        case ASTAR_MUST_SET_LINKDATA:
            node->ParentLink = step.hFromTriAndEdge;
            a_connections.Add(node);
            break;
        default:
            break;
        }
    }
    return true;
}
