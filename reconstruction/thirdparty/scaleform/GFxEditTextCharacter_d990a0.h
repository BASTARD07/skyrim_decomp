// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: declarations and Reserve body adapted in part from the cited CommonLibSSE-NG sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: EXE_RTTI
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the static helpers Reserve uses
// GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAllocatorBaseGH: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a non-template copy with the stat id fixed
// GAllocatorBaseGH::Alloc, GAllocatorBaseGH::Realloc, GAllocatorBaseGH::Free, GAllocatorBaseGH::kStatID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors
// GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::SetCapacity, a_capacity, gran: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter: GUESS(low)
// GFxEditTextCharacter::Functiond990a0, AllocInfo::statId, Elementd990a0::unk00, Elementd990a0::unk08, Elementd990a0::unk10, GMemory::pGlobalHeap, data, size, policy, a_heapAddr, a_newCapacity, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0D: GUESS(low)
// AllocInfo, Elementd990a0: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

struct GAllocatorBaseGH
{
    enum
    {
        kStatID = 2
    };

    // Allocates from the heap that owns a_heapAddr with the stat id.
    static void* Alloc(const void* a_heapAddr, UPInt a_size) { return GMemory::AllocAutoHeap(a_heapAddr, a_size, AllocInfo(kStatID)); }

    // Reallocates through GMemory::Realloc.
    static void* Realloc(void* a_ptr, UPInt a_newSize) { return GMemory::Realloc(a_ptr, a_newSize); }

    // Frees through GMemory::Free.
    static void Free(void* a_ptr) { GMemory::Free(a_ptr); }
};

// The element of this array: a 24-byte record.
struct Elementd990a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A growable Scaleform array storage; only its reserve is compared.
class GFxEditTextCharacter
{
public:
    void Functiond990a0(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd990a0* data;         // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elementd990a0) == 0x18, "element size");
