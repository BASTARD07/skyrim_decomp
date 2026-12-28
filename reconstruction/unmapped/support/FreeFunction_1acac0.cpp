// Source exposure: mixed (the pinned image listing; community headers and sibling names through skyrim_shared/world/TESObjectCELL_2c1720.h and bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing; scatter-table walk follows skyrim_shared/world/ForEachReferenceFunc_1abd40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1acac0 Function1acac0
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) through the included headers; scatter-table walk adapted from skyrim_shared/world/ForEachReferenceFunc_1abd40.h.
#include "FreeFunction_1acac0.h"

// Locks the cell reference set and collects active references while skipping flagged actors with loaded 3D.
ForEachResult_1acac0 Function1acac0(Cell_1acac0* a_cell, Collector_1acac0& a_collector)
{
    const SpinLockGuard_1acac0 guard(a_cell->spinLock);
    return a_cell->references.ForEach(a_collector);
}
