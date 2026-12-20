// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, BSExtraData.h, community headers and sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x170ff0 ExtraDataList::Function170ff0
// Adapted bodies: none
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
        existing->CopyFrom(reinterpret_cast<std::uint8_t*>(a_data) + 0x10);
        existing->unk28 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a_data) + 0x28);
    }
}
