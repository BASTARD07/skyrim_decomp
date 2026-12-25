// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; shared header bscore/AutoMemContext.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESObjectCELL_2caf40::CreatePortalGraph.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2caf40 TESObjectCELL_2caf40::CreatePortalGraph
// CI hash: 0x2caf40 ?CreatePortalGraph@TESObjectCELL_2caf40@@QEAAPEAVBSPortalGraph_2caf40@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_f4.cpp:381
// Adapted bodies: TESObjectCELL_2caf40::CreatePortalGraph, from src/f4staging/f4blk_1403c0000_2_f4.cpp (0x1403c2a00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESObjectCELL_2caf40.h"

// Returns the cell's portal graph, making one first when the cell has none and is indoors or else asking the world space.
BSPortalGraph_2caf40* TESObjectCELL_2caf40::CreatePortalGraph()
{
    AutoMemContext context(kPortalGraphContext);
    if (!pLoadedData->spPortalGraph) {
        if (sCellFlags & 1) {
            pLoadedData->spPortalGraph = new BSPortalGraph_2caf40;
            std::uint32_t worldID = formID;
            pLoadedData->spPortalGraph->uiWorldID = worldID;
        } else {
            pWorldSpace->CreatePortalGraph();
            // NOTE: original: the cell's pointer is assigned null although it was null before the call. The pointer's own assignment compares again, so it releases a graph only if that call had set one.
            pLoadedData->spPortalGraph = nullptr;
        }
    }
    return pLoadedData->spPortalGraph;
}
