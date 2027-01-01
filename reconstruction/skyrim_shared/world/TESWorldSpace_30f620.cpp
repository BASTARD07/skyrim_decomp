// Source exposure: mixed (the pinned image listing; sibling symbol map; sibling source of fnv_decomp; community declarations; CrashLogger PDB names; run-time type information; merged units).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1372 (counterpart: WorldSpaceObjectMethods::TESWorldSpace_CreatePortalGraph)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30f620 TESWorldSpace::Function30f620
// Adapted bodies: the part of TESWorldSpace::Function30f620 that makes a graph only when there is none (momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1372, CC0-1.0)
// context, kPortalContext: GUESS(low)
#include "TESWorldSpace_30f620.h"

// Returns the portal graph of the world, and first makes it, its tables and its nodes when there is none.
BSPortalGraph* TESWorldSpace::Function30f620()
{
    constexpr std::uint32_t kPortalContext = 0x1A;

    AutoMemContext context(kPortalContext);
    if (!portalGraph) {
        portalGraph = new BSPortalGraph;
        portalGraph->cellID = GetFormID();
        multiboundRefMap = new NiTMap<ObjectRefHandle, NiPointer<BSMultiBoundNode>>;
        refMultiboundMap = new NiTMap<BSMultiBoundNode*, ObjectRefHandle>;

        multiBoundNode = new NiNode(0);
        multiBoundNode->SetName(BSFixedString(g_multiBoundNodeName182c370));
        g_shadowSceneNode20d68b0->SetAt2(8, multiBoundNode);

        portalSharedNode = new NiNode(0);
        portalSharedNode->SetName(BSFixedString(g_portalSharedNodeName182c388));
        g_shadowSceneNode20d68b0->SetAt2(9, portalSharedNode);
        portalGraph->portalSharedNode = portalSharedNode.get();
    }
    return portalGraph;
}
