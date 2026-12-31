// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscaleform/GMemoryHeap_3275ae0.h
// g_globalHeap3275ae0: GUESS(low); through bsscaleform/GMemoryHeap_3275ae0.h
// EditTextStateD912c0, EditTextStateBaseD125c0, SharedBlock, LineCache, refCount, buffer, sharedBlock, scratchBuffer, lineCache, baseBody, gap78, blockTail, cacheTail: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"
#include <cstddef>
#include <cstdint>

// A heap block shared between owners; the last owner frees it.
struct SharedBlock
{
    std::int32_t refCount;
    std::int32_t blockTail;
};

// A separately allocated cache whose first member is its own heap buffer.
struct LineCache
{
    void* buffer;
    std::uint8_t cacheTail[0x8];
};

class EditTextStateBaseD125c0
{
public:
    ~EditTextStateBaseD125c0();

    std::uint8_t baseBody[0x68];
};

// Stand-in for the unrecovered owner of the destructor at this address (no RTTI names it).
class EditTextStateD912c0 : public EditTextStateBaseD125c0
{
public:
    ~EditTextStateD912c0();

    // 68
    SharedBlock* sharedBlock;
    // 70
    void* scratchBuffer;
    std::uint8_t gap78[0x38];
    // B0
    LineCache* lineCache;
};
static_assert(offsetof(EditTextStateD912c0, lineCache) == 0xB0, "line cache pointer");
