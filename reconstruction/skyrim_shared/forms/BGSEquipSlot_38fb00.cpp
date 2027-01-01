// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38fb00 BGSEquipSlot::`scalar deleting destructor'
// CI hash: 0x38fb00 ??_GBGSEquipSlot@@UEAAPEAXI@Z
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "BGSEquipSlot_38fb00.h"

// Empties the array at 0x20 under allocation context 0x65.
BGSEquipSlot::~BGSEquipSlot()
{
    MemoryContextScope context(0x65);
    unk20.Clear();
}
