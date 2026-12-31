// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (reconstruction/thirdparty/scaleform/Arrayd36de0_d36de0.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arraye07180::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT). The heap and policy helpers are in thirdparty/scaleform/Arrayd36de0_d36de0.h, credited there.
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, unk00, unk08, unk10, unk18: GUESS(low); name inherited from the matched twin at 0xd36de0, no RTTI evidence for this address
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, a_count, a_newCount, UPInt, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the static helpers Reserve uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arraye07180
// Arraye07180: STANDIN GUESS(low)
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo::statId, GMemory::pGlobalHeap, a_statId, Elemente07180::unk00, kStatId: GUESS(low)
// AllocInfo, Elemente07180: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
// GMemoryHeap: OBSERVED; the virtual slot positions
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

struct Elemente07180
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arraye07180
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elemente07180* data;            // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elemente07180) == 0x20, "element size");
