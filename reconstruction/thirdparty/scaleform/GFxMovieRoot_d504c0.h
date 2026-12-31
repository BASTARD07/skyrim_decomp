// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted in part (see Adapted bodies below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxMovieRoot::Functiond504c0 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT). The heap and policy helpers are in thirdparty/scaleform/Arrayd36de0_d36de0.h, credited there.
// AllocInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit; the included header holds a smaller guess
// GMemoryHeap, GMemory, GArrayDefaultPolicy, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, UPInt, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, a_count, a_newCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the virtual slots the body reaches
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the static helpers the body uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot, Functiond504c0, Elementd504c0, data, size, policy, kStatId, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo, AllocInfo::statId, GMemory::pGlobalHeap, a_statId, gran, newCapacity: GUESS(low); GFxMovieRoot is the queue's placeholder class and the body is a Scaleform array reserve, so this is a minimal view, not the movie root
// GMemoryHeap: OBSERVED; the virtual slot positions
// GMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24); full size 0xC8, only the virtual slots are used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "Arrayd36de0_d36de0.h"

struct Elementd504c0
{
    std::uint64_t unk00;  // 00
};

// A growable Scaleform array whose element type is not known; the queue names it after
// the movie root, but only its reserve is compared.
class GFxMovieRoot
{
public:
    void Functiond504c0(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd504c0* data;          // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elementd504c0) == 8, "element size");
