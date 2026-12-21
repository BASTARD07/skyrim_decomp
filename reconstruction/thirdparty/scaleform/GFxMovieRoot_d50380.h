// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xd50380 Arrayd50380::Reserve
// Adapted bodies: none known. The origin check reports GMemory::Realloc as similar to CharmedBaryon/CommonLibSSE-NG revision b93280e src/RE/G/GMemory.cpp:65 (MIT) and GArrayDefaultPolicy::SetCapacity as similar to CharmedBaryon/CommonLibSSE-NG revision b93280e include/RE/G/GArrayDefaultPolicy.h:21 (MIT); those files were not opened while drafting and nothing was adapted from them.
// Arrayd50380: STANDIN GUESS(low); a growable pointer array of which only Reserve is compared
// GArrayDefaultPolicy: STANDIN GUESS(low); partial view holding only the capacity member and the accessors Reserve inlines
// GMemoryHeap: STANDIN GUESS(low); partial view holding only the virtual slots Reserve reaches
// GMemory: STANDIN GUESS(low); partial copy of the two static helpers Reserve uses
// AllocInfo, Elementd50380: STANDIN GUESS(low); placeholder layouts holding only what Reserve touches
// GMemoryHeap::~GMemoryHeap, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Alloc, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemory::pGlobalHeap, GMemory::Realloc, GMemory::Free, GArrayDefaultPolicy::capacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::SetCapacity, AllocInfo::statId, Elementd50380::unk00, Arrayd50380::data, Arrayd50380::size, Arrayd50380::policy, Arrayd50380::Reserve, UPInt, a_heapAddr, a_newCapacity, a_statId, a_size, a_info, a_oldPtr, a_newSize, a_ptr, a_newCount, a_capacity, gran, newCapacity, kStatId: GUESS(low)
// GFxMovieRoot: STANDIN GUESS(low)
#pragma once

class GFxMovieRoot
{
};

#include <cstddef>
#include <cstdint>

using UPInt = std::uint64_t;

struct AllocInfo
{
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

// A partial view of the memory heap: only the virtual slots Reserve reaches are declared, its data members are left out.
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
    virtual void* Alloc(UPInt a_size, const AllocInfo& a_info);
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);
    virtual void Free(void* a_ptr);
};

class GMemory
{
public:
    // Reallocates through the global heap.
    static void* Realloc(void* a_ptr, UPInt a_newCount) { return pGlobalHeap->Realloc(a_ptr, a_newCount); }

    // Frees through the global heap.
    static void Free(void* a_ptr) { pGlobalHeap->Free(a_ptr); }

    static GMemoryHeap* pGlobalHeap;
};

struct Elementd50380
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

// A growable Scaleform array whose element type is not known; only its reserve is compared.
struct Arrayd50380
{
    void Reserve(GMemoryHeap* a_heapAddr, UPInt a_newCapacity);

    Elementd50380* data;         // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(Elementd50380) == 8, "element size");
static_assert(offsetof(Arrayd50380, policy) == 0x10, "policy offset");
