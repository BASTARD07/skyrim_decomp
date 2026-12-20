// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: declarations adapted from the cited CommonLibSSE-NG headers; the member layout and the Reserve body are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap: EXE_RTTI
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, a_oldPtr, a_newSize, a_ptr, a_this, a_size, a_info, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the three static helpers Reserve uses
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

using UPInt = std::uint64_t;

struct AllocInfo
{
    // Stores the statistics id.
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

// A partial view of GMemoryHeap: only its virtual functions are reached here, so its data members are left out.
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

struct GArrayDefaultPolicy
{
    // Returns false: the capacity may shrink.
    bool NeverShrinking() const { return false; }

    // Returns 0.
    UPInt GetMinCapacity() const { return 0; }

    // Returns 4: the capacity grows in steps of four elements.
    UPInt GetGranularity() const { return 4; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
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
