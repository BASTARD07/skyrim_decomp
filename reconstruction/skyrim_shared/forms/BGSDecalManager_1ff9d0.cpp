// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the bodies of the header are named there under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ff9d0 BGSDecalManager::RemoveAllDecals
// Adapted bodies: none
#include "BGSDecalManager_1ff9d0.h"

// Forgets the decals, emitters and decal nodes and starts the counts anew. With a_onlyUnused a decal node that still holds decals stays.
void BGSDecalManager::RemoveAllDecals(bool a_onlyUnused)
{
    decalCountCurrentFrame = 0;
    skinDecalCountCurrentFrame = 0;
    decalCount = 0;
    skinDecalCount = 0;

    if (a_onlyUnused) {
        decalNodes.ConditionalRemove(RemoveTempDecalNodeFunctor(), true);
    } else {
        for (std::uint32_t i = 0; i < decalNodes.size(); ++i) {
            BGSDecalNode* const node = decalNodes[i].get();
            if (node && node->parent) {
                node->parent->DetachChild2(node);
            }
        }
        decalNodes.Clear(true);
    }

    {
        BSNonReentrantSpinLockGuard guard(g_decalLock21a3df0);
        decals.Clear(true);
        unk60.Clear(true);
    }
    decalEmitters.DeleteAll(true);
}
