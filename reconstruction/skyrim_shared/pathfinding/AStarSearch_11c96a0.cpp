// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations).
// Code origin: adapted from the cited sibling, with the hash map of this build in place of its tree, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11c96a0 AStarSearch::AddNode
// Adapted bodies: AStarSearch::AddNode, GetOrCreateAStarNode and the helpers they use, from the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1262
#include "AStarSearch_11c96a0.h"

// Adds a place to the search under its key, or finds the known one a cheaper way.
AStarNode* AStarSearch::AddNode(std::uint64_t a_key, const std::uint64_t& a_data, float a_cost, float a_heuristic)
{
    AStarNode* node = nullptr;
    switch (GetOrCreateAStarNode(a_key, a_cost, a_data, node)) {
    case ASTAR_CREATED_NEW_NODE:
        node->fHeuristic = a_heuristic;
        SearchQueue.AddNode(node);
        break;
    case ASTAR_MUST_SET_LINKDATA:
        break;
    case ASTAR_OLD_COST_IS_BETTER:
        node = nullptr;
        break;
    default:
        node = nullptr;
        break;
    }
    return node;
}
