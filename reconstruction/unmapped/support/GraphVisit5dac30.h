// Source exposure: mixed (this project's units for 0x549d10 and 0x555f30, the second with a sibling body named in its header; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit for 0x549d10; MIT because the included headers carry CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations through the included headers, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VisitGraphs_5dac30, a_manager, a_functor, context, lock, result, i: GUESS(low)
// BSAnimationGraphManager, BSSpinLockGuard, AutoMemContext, kMemoryContext3A, updateLock, graphs, QSize: declared and labelled in BSAnimationGraphManager_7dd8c0.h
// BSContainer::ForEachResult: declared and labelled in bscore/BSTArray_3ac6e0.h
// RagdollSystemUtils, HasRagdollFunctor, BSContainer::ForEachResult: COMMUNITY/GUESS names as labelled in skyrim_shared/actors/HasRagdollFunctor_555f30.h
// a_graph: GUESS(low)
// BSTSmartPointer, BShkbAnimationGraph, kContinue: from the included headers, labelled there
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h"

#include <cstdint>

namespace RagdollSystemUtils
{
    // Only the call of the functor is used here; the whole class stands in HasRagdollFunctor_555f30.h.
    class HasRagdollFunctor
    {
    public:
        BSContainer::ForEachResult operator()(const BSTSmartPointer<BShkbAnimationGraph>& a_graph);  // callee at 0x555f30
    };
}

void VisitGraphs_5dac30(const BSAnimationGraphManager* a_manager, RagdollSystemUtils::HasRagdollFunctor& a_functor);  // compared: 0x5dac30
