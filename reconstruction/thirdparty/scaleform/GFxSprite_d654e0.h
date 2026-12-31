// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: the array header shape is adapted from the cited CommonLibSSE-NG bodies; the class name is a placeholder
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite: STANDIN GUESS(low); the queue groups this RVA under GFxSprite, but the body is a Scaleform array reserve, so the unit declares only the array header it touches
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the static helpers Reserve uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// AllocInfo::statId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit; the included header holds a smaller guess
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters
// GMemoryHeap::Slot01 to GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo, AllocInfo::statId, Elementd654e0, kStatId: GUESS(low)
// Virtual slot positions: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

struct Elementd654e0
{
    std::uint8_t unk00[16];  // 00
};

// A growable Scaleform array whose element type is not known; only its reserve is compared.
class GFxSprite
{
public:
    void Functiond654e0(const void* a_heapAddr, UPInt a_newCapacity);  // compared: 0xd654e0

    Elementd654e0* data;         // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy; // 10
};
static_assert(sizeof(Elementd654e0) == 16, "element size");
