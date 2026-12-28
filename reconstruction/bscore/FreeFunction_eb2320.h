// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountedBlock_eb2320, refCount, unk00, FreeFunction_eb2320, Release, a_block: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/MemoryManager.h"

// A block of the process heap with a counter that other threads change.
struct CountedBlock_eb2320
{
    std::uint64_t         unk00;     // 00
    // volatile: the compared function reads the counter and does not use the value
    volatile std::int32_t refCount;  // 08
};

namespace FreeFunction_eb2320
{
    void Release(CountedBlock_eb2320* a_block);
}
