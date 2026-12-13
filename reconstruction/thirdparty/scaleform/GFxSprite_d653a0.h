// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; executable RTTI; the pinned image listing).
// Code origin: Reserve and the allocator, heap and policy helpers are adapted from the cited CommonLibSSE-NG bodies; the declarations stand in for the array's unknown owner
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Reserve follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80; GAllocatorBaseGH::Alloc, GAllocatorBaseGH::Realloc and GAllocatorBaseGH::Free follow include/RE/G/GAllocatorBaseGH.h there; GMemory::Alloc, GMemory::Realloc and GMemory::Free follow src/RE/G/GMemory.cpp:32 to 74; GArrayDefaultPolicy::SetCapacity follows include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, GMemory, GAllocatorBaseGH, GArrayDefaultPolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Alloc, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemory::Alloc, GMemory::Realloc, GMemory::Free, GAllocatorBaseGH::Alloc, GAllocatorBaseGH::Realloc, GAllocatorBaseGH::Free, GAllocatorBaseGH::kStatID, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_heapAddr, a_newCapacity, a_size, a_count, a_info, a_block, a_newCount, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite, Functiond653a0: STANDIN GUESS(low); the community inventory names the owner and the method only
// data, size, policy, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap virtual slot positions: OBSERVED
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
    virtual void* Alloc(UPInt a_size, const AllocInfo* a_info);
    virtual void* Realloc(void* a_block, UPInt a_size);
    virtual void Free(void* a_block);
};

class GMemory
{
public:
    // Allocates through the global heap.
    static void* Alloc(UPInt a_count, const AllocInfo& a_info) { return pGlobalHeap->Alloc(a_count, &a_info); }

    // Reallocates through the global heap.
    static void* Realloc(void* a_block, UPInt a_newCount) { return pGlobalHeap->Realloc(a_block, a_newCount); }

    // Frees through the global heap.
    static void Free(void* a_block) { pGlobalHeap->Free(a_block); }

    static GMemoryHeap* pGlobalHeap;
};

struct GAllocatorBaseGH
{
    enum
    {
        kStatID = 2
    };

    // Allocates from the global heap with the stat id; the heap address is not used.
    static void* Alloc(const void* a_heapAddr, UPInt a_size) { return GMemory::Alloc(a_size, AllocInfo(kStatID)); }

    // Reallocates through GMemory::Realloc.
    static void* Realloc(void* a_block, UPInt a_size) { return GMemory::Realloc(a_block, a_size); }

    // Frees through GMemory::Free.
    static void Free(void* a_block) { GMemory::Free(a_block); }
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

// The sprite's byte-array prefix; the rest of the object is not modelled here.
class GFxSprite
{
public:
    // Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
    void Functiond653a0(const void* a_heapAddr, UPInt a_newCapacity);

    std::uint8_t* data;          // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(0x18 == sizeof(GFxSprite), "sprite array prefix size");
