// Source exposure: mixed (the pinned image listing; sibling sources; community declarations).
// Code origin: written from the pinned image listing; names and the way the result is gathered are adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc1100 BSAnimationGraphManager::Save
// Adapted bodies: BSAnimationGraphManager::Save, the way it gathers its result, from the cited sibling BSAnimationGraphManager::Load (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_8_f4.cpp:391
#include "BSAnimationGraphManager_bc1100.h"

// Writes the graphs under the update lock; returns false when any graph could not be written.
bool BSAnimationGraphManager::Save(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const
{
    bool            bResult = true;
    BSSpinLockGuard lock(updateLock);
    arWriteTo.Unk0A(graphs.Size());
    for (std::uint32_t i = 0; i < graphs.Size(); ++i) {
        const char* const graphType = graphs[i]->Functionbd2ff0().value;
        arWriteTo.Unk0B(graphType);
        bResult = graphs[i]->Functionbd0690(arWriteTo, abSaveClipInfo) && bResult;
    }
    return bResult;
}
