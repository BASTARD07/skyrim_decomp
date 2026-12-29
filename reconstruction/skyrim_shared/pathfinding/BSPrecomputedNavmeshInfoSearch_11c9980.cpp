// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 and Fallout: New Vegas sibling decompilations; CrashLogger PDB names).
// Code origin: original for the compared function; the inlined parts are in the header, adapted from the cited sibling sources.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1068
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/astarsearch.h:129
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathsmootherpov.cpp:3826
// 0x11c9980 AStarSearch::AddStartNode
// CI hash: 0x11c9980 ?AddStartNode@AStarSearch@@QEAAPEAUAStarNode@@_KAEBQEBVBSNavmeshInfo@@MM@Z
// Adapted bodies: none here; those of the inlined functions are listed in the header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_a_f2_mnipoint3math-nipoint3ops.cpp:154 resembles AStarSearch::AddStartNode (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSPrecomputedNavmeshInfoSearch_11c9980.h"

// Queues a node that is reached at a cost. The first one is kept as the start of the search.
AStarNode* AStarSearch::AddStartNode(std::uint64_t a_key, const BSNavmeshInfo* const& a_data, float a_cost, float a_heuristic)
{
    AStarNode* node = AddNode(a_key, a_data, a_cost, a_heuristic);
    if (!startNode) {
        startNode = node;
    }
    return node;
}
