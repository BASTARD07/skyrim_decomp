// Source exposure: mixed (community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedBlock_eb2320, unk00, refCount, FreeBlock_eb2320, a_block: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstdint>

#include "MemoryManager.h"

// A block with a count of its users.
struct CountedBlock_eb2320
{
    // The count is read and nothing is done with it.
    ~CountedBlock_eb2320() { static_cast<void>(refCount); }

    void* unk00;  // 00
    // volatile: the function reads the count without using it, which the compiler only keeps for a volatile member
    volatile std::uint32_t refCount;  // 08
};

void FreeBlock_eb2320(CountedBlock_eb2320* a_block);  // compared: 0xeb2320
