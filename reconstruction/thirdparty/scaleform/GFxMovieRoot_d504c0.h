// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxMovieRoot::Functiond504c0 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); GMemory::AllocAutoHeap, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:47 to 74 there, and the GArrayDefaultPolicy accessors include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT).
// GMemoryHeap, GMemory, AllocInfo, GArrayDefaultPolicy, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, UPInt, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, a_count, a_newCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the virtual slots the body reaches
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the three static helpers the body uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot, Functiond504c0, Elementd504c0, data, size, policy, kStatId, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo::statId, GMemory::pGlobalHeap, a_statId, gran, newCapacity: GUESS(low); GFxMovieRoot is the queue's placeholder class and the body is a Scaleform array reserve, so this is a minimal view, not the movie root
// GMemoryHeap: OBSERVED; the virtual slot positions
#pragma once

#include <cstddef>
#include <cstdint>

using UPInt = std::uint64_t;

struct AllocInfo
{
    // Stores the statistics id.
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

// A partial view of GMemoryHeap: only its virtual functions are reached here, so its
// data members (CrashLogger size 0xc8) are left out.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);
    virtual void Free(void* a_ptr);
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_this, UPInt a_size, const AllocInfo* a_info);
};

class GMemory
{
public:
    // Allocates from the heap that owns a_ptr through the global heap.
    static void* AllocAutoHeap(const void* a_ptr, UPInt a_count, const AllocInfo& a_info) { return pGlobalHeap->AllocAutoHeap(a_ptr, a_count, &a_info); }

    // Reallocates through the global heap.
    static void* Realloc(void* a_ptr, UPInt a_newCount) { return pGlobalHeap->Realloc(a_ptr, a_newCount); }

    // Frees through the global heap.
    static void Free(void* a_ptr) { pGlobalHeap->Free(a_ptr); }

    static GMemoryHeap* pGlobalHeap;
};

struct Elementd504c0
{
    std::uint64_t unk00;  // 00
};

struct GArrayDefaultPolicy
{
    // Returns false: the capacity may shrink.
    bool NeverShrinking() const { return false; }

    // Returns 0.
    UPInt GetMinCapacity() const { return 0; }

    // Returns 4.
    UPInt GetGranularity() const { return 4; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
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
