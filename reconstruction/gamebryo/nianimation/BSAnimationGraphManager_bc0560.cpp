// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_7_f4.cpp:257
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0560 BSAnimationGraphManager::SetTargets
// Adapted bodies: BSAnimationGraphManager::SetTargets follows the cited sibling body (CC0-1.0)
#include "BSAnimationGraphManager_bc0560.h"

// Gives every graph the node it animates, one node for each graph. Returns false when the counts differ, a node or a
// graph is missing, or a graph already has its target.
bool BSAnimationGraphManager::SetTargets(const BSScrapArray<NiAVObject*>& arNodeToAnimateA)
{
    BSSpinLockGuard lock(updateLock);
    bool success = false;
    if (graphs.GetSize() == arNodeToAnimateA.GetSize()) {
        success = true;
        for (std::uint32_t index = 0; index < arNodeToAnimateA.GetSize(); ++index) {
            if (arNodeToAnimateA[index] && graphs[index]) {
                if (graphs[index]->GetTargetImpl()) {
                    success = false;
                } else {
                    graphs[index]->SetTargetImpl(arNodeToAnimateA[index]);
                }
            } else {
                success = false;
            }
        }
    }
    return success;
}
