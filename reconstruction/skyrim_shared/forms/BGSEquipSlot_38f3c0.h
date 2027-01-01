// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and sibling and CrashLogger names through the included headers).
// Code origin: reconstructed from the pinned image listing with the adapted array destructor credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSEquipSlot: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSEquipSlot::unk20, BGSEquipSlot::unk38: GUESS(low); offsets from the image, purposes unknown
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 00, callee at 0x1e3350
// Adapted bodies: BSTArray::~BSTArray in bscore/BSTArray.h, credited there to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/MemoryContextScope.h"
#include "TESForm.h"

class BGSEquipSlot : public TESForm
{
public:
    virtual ~BGSEquipSlot();

    BSTArray<void*> unk20;  // 20
    std::uint8_t unk38[0x8];  // 38
};
static_assert(sizeof(BGSEquipSlot) == 0x40, "the size its deleting destructor passes to the delete");
