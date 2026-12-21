// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: the array header shape and the heap helpers are adapted from the cited CommonLibSSE-NG bodies; the class name comes from the queue grouping of this RVA
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite: STANDIN GUESS(low); the queue groups this RVA under GFxSprite, but the body is a Scaleform array reserve, so the unit declares only the array header it touches
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the three static helpers Reserve uses
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, GMemory::AllocAutoHeap, GMemory::Realloc, GMemory::Free, UPInt, AllocInfo::statId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, a_capacity, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters
// GMemoryHeap::Slot01 to GMemoryHeap::Slot0A, GMemoryHeap::Slot0D, AllocInfo, Elementd654e0, kStatId: GUESS(low)
// Virtual slot positions: OBSERVED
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

struct Elementd654e0
{
    std::uint8_t unk00[16];  // 00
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
