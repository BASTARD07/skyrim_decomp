// Source exposure: mixed (Fallout 4 sibling resemblance, the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, BSExtraData.h, community headers and sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x170ff0 ExtraDataList::Function170ff0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_6_o2.cpp:29 resembles WriteLockGuard::~WriteLockGuard (origin check only, not opened for this repair, no body taken from it, CC0-1.0)
#include "ExtraDataList_170ff0.h"

// Adds the 0x5B record built from a_data, or merges a_data into the one already listed.
void ExtraDataList::Function170ff0(BSExtraData* a_data)
{
    AutoMemContext context(0x61);
    WriteLockGuard guard(lock);
    ExtraDataHandle* existing = static_cast<ExtraDataHandle*>(GetByType(0x5B));
    if (!existing) {
        Add(new ExtraDataHandle(a_data));
    } else {
        auto* source = static_cast<ExtraDataHandle*>(a_data);
        existing->CopyFrom(source->payload);
        existing->unk28 = source->unk28;
    }
}
