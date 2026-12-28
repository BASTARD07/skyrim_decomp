// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc0c90 BSAnimationGraphManager::NotifyAnimationGraph
// Adapted bodies: none
#include "BSAnimationGraphManager_bc0c90.h"

// Passes an event name to every graph of the manager under its update lock and returns how many
// graphs handled it, then passes it on to the managers below.
std::uint32_t BSAnimationGraphManager::NotifyAnimationGraph(const BSFixedString& a_eventName)
{
    std::uint32_t count = 0;
    {
        BSSpinLockGuard guard(updateLock);
        struct GraphIndex
        {
            std::uint32_t value;
        };
        for (GraphIndex i = { 0 }; i.value < graphs.size(); ++i.value) {
            if (graphs[i.value]->NotifyAnimationGraph(a_eventName)) {
                ++count;
            }
        }
    }
    NotifySubManagers(a_eventName);
    return count;
}
