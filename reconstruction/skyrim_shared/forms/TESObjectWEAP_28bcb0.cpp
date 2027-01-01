// Source exposure: mixed (community headers and the pinned image listing, with FO4 PDB hints and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x28bcb0 TESObjectWEAP::Function28bcb0
// Adapted bodies: none in this file. The scope guard is credited in bscore/AutoMemContext.h.
// AutoMemContext, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: GUESS(low); for the draft of this unit
#include "TESObjectWEAP_28bcb0.h"

static_assert(offsetof(TESObjectWEAP, unk168) == 0x168, "unk168 offset");

// Fill the block on demand unless the value equals the comparison float,
// then store the value into the block when one exists.
void TESObjectWEAP::Function28bcb0(float a_value)
{
    if (a_value != g_comparisonFloat28bcb0 && unk168 == nullptr) {
        AutoMemContext context(0x65);
        unk168 = reinterpret_cast<AllocatedBlock28bb50*>(
            MemoryManager::Instance().Allocate(sizeof(AllocatedBlock28bb50), 0, false));
    }
    if (unk168 != nullptr) {
        unk168->value00 = a_value;
    }
}
