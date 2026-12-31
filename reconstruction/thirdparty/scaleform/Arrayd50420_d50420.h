// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve is adapted from the cited CommonLibSSE-NG bodies; declarations from community headers. Stamped as a twin of matched 0xcf7020 (thirdparty/scaleform/Arraycf7020_cf7020): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arrayd50420::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT). The heap and policy helpers are in thirdparty/scaleform/Arrayd36de0_d36de0.h, credited there.
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: EXE_RTTI
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, a_count, a_newCount, UPInt, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the static helpers Reserve uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arrayd50420
// Arrayd50420: STANDIN GUESS(low)
// GMemoryHeap::Slot01 to GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo::statId, GMemory::pGlobalHeap, a_statId, Elementd50420::unk00: GUESS(low)
// AllocInfo, Elementd50420: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
#pragma once
#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

struct Elementd50420
{
    std::uint8_t unk00[8];  // 00
};

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arrayd50420
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd50420* data;            // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};

static_assert(sizeof(Elementd50420) == 8, "element size");
