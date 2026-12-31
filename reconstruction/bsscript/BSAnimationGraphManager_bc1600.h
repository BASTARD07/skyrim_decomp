// Source exposure: mixed (the pinned image listing, community declarations and the public Fallout 4 sibling through the shared manager).
// Code origin: written from the pinned image listing with the shared manager; the notification loop is adapted from the adjacent manager method.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager, DependentManager, GetManager, dependentManagers, graphs, updateLock, dependentManagerLock: from gamebryo/nianimation/BSAnimationGraphManager_bc2bb0.h, labelled there
// BShkbAnimationGraph, BShkbAnimationGraph::NotifyAnimationGraph: from gamebryo/nianimation/BShkbAnimationGraph_bd3b40.h, labelled there
// BSAnimationGraphManager::NotifyAnimationGraph, a_eventName: from bsscript/Actor_a01990.h, labelled there
// BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// guard, handled, dependent, last, manager, count, graphGuard, index, position, Resolve, a_graphs: GUESS(low)
// GraphPosition_bc1600: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_bc2bb0.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bd3b40.h"

// Resolve by index on each visit since handling an event can move the graph array.
struct GraphPosition_bc1600
{
    BShkbAnimationGraph* Resolve(BSTArray<BSTSmartPointer<BShkbAnimationGraph>, BSTSmallArrayHeapAllocator<sizeof(BSTSmartPointer<BShkbAnimationGraph>)>>& a_graphs) const
    {
        return a_graphs[index].Get();
    }

    std::uint32_t index;
};
static_assert(sizeof(GraphPosition_bc1600) == 0x4, "Graph index size");
