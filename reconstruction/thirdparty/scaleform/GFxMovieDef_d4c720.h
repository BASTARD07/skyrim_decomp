// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the control-flow shape of OnExceedLimit follows the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_b_o2.cpp:204 (OnExceedLimit; names and shape, adapted to this build)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling body adapted: OnExceedLimit, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// GMemoryHeap, GMemoryHeap::LimitHandler, GMemoryHeap::SetLimit, GMemoryHeap::GetLimit, GMemoryHeap::GetFootprint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieDef::MemoryContextImpl, GFxMovieDef::MemoryContextImpl::HeapLimit, HeapLimit::context, HeapLimit::userLimit, HeapLimit::lastCollectionFootprint, HeapLimit::currentLimit, HeapLimit::limitMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryContextImpl::refCountCollector, MemoryContextImpl::stringManager, MemoryContextImpl::textAllocator, GASRefCountCollector::ForceCollect, TextAllocator::Refreshdfe870, TextAllocator::Refreshdfe5b0: GUESS(low); the last two names follow the merged MovieRootBinding50600_d50600 unit
// GMemoryHeap::limit, GetLimit, TextAllocator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap;
class GASStringManager;

// A heap that calls its limit handler when an allocation would pass its limit.
class GMemoryHeap
{
public:
    class LimitHandler
    {
    public:
        virtual ~LimitHandler();                                                              // 00
        virtual bool OnExceedLimit(GMemoryHeap* a_heap, std::uint64_t a_overLimit) = 0;       // 01
        virtual void OnFreeSegment(GMemoryHeap* a_heap, std::uint64_t a_freeingSize) = 0;     // 02
    };

    virtual ~GMemoryHeap();                                                                    // 00
    virtual void         CreateArena(std::uint64_t a_arena, void* a_sysAlloc) = 0;             // 01
    virtual void         DestroyArena(std::uint64_t a_arena) = 0;                              // 02
    virtual bool         ArenaIsEmpty(std::uint64_t a_arena) = 0;                              // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const void* a_desc) = 0;               // 04
    virtual void         SetLimitHandler(LimitHandler* a_handler) = 0;                         // 05
    virtual void         SetLimit(std::uint64_t a_newLimit) = 0;                               // 06
    virtual void         AddRef() = 0;                                                         // 07
    virtual void         Release() = 0;                                                        // 08
    virtual void*        Alloc(std::uint64_t a_size) = 0;                                      // 09
    virtual void*        Alloc(std::uint64_t a_size, std::uint64_t a_align) = 0;               // 0A
    virtual void*        Realloc(void* a_oldPtr, std::uint64_t a_newSize) = 0;                 // 0B
    virtual void         Free(void* a_ptr) = 0;                                                // 0C
    virtual void*        AllocAutoHeap(const void* a_this, std::uint64_t a_size) = 0;          // 0D
    virtual void*        AllocAutoHeap(const void* a_this, std::uint64_t a_size, std::uint64_t a_align) = 0;  // 0E
    virtual GMemoryHeap* GetAllocHeap(const void* a_this) = 0;                                 // 0F
    virtual std::uint64_t GetUsableSize(const void* a_ptr) = 0;                                // 10
    virtual void*        AllocSysDirect(std::uint64_t a_size) = 0;                             // 11
    virtual void         FreeSysDirect(void* a_ptr, std::uint64_t a_size) = 0;                 // 12
    virtual bool         GetStats(void* a_bag) = 0;                                            // 13
    virtual std::uint64_t GetFootprint() const = 0;                                            // 14

    // The limit the heap currently allows.
    std::uint64_t GetLimit() const { return limit; }

    std::uint8_t  unknown08[0x58];  // 08
    std::uint64_t limit;            // 60
};
static_assert(offsetof(GMemoryHeap, limit) == 0x60, "GMemoryHeap::limit offset");

// Collects the script objects that only keep each other alive.
class GASRefCountCollector
{
public:
    void ForceCollect();  // compared callee: 0xd256f0
};

// Frees cached text data.
class TextAllocator
{
public:
    void Refreshdfe870(bool a_force);  // compared callee: 0xdfe870
    void Refreshdfe5b0(bool a_force);  // compared callee: 0xdfe5b0
};

class GFxMovieDef
{
public:
    // The memory of one movie view, with the heap that holds it.
    class MemoryContextImpl
    {
    public:
        // Watches the limit of the heap of a context.
        class HeapLimit : public GMemoryHeap::LimitHandler
        {
        public:
            bool OnExceedLimit(GMemoryHeap* a_heap, std::uint64_t a_overLimit) override;  // compared: 0xd4c720
            void OnFreeSegment(GMemoryHeap* a_heap, std::uint64_t a_freeingSize) override;

            MemoryContextImpl* context;                 // 08
            std::uint64_t      userLimit;               // 10
            std::uint64_t      lastCollectionFootprint; // 18
            std::uint64_t      currentLimit;            // 20
            float              limitMultiplier;         // 28
        };
        static_assert(sizeof(HeapLimit) == 0x30, "HeapLimit size");
        static_assert(offsetof(HeapLimit, context) == 0x08, "HeapLimit::context offset");
        static_assert(offsetof(HeapLimit, userLimit) == 0x10, "HeapLimit::userLimit offset");
        static_assert(offsetof(HeapLimit, lastCollectionFootprint) == 0x18, "HeapLimit::lastCollectionFootprint offset");
        static_assert(offsetof(HeapLimit, currentLimit) == 0x20, "HeapLimit::currentLimit offset");
        static_assert(offsetof(HeapLimit, limitMultiplier) == 0x28, "HeapLimit::limitMultiplier offset");

        std::uint8_t          unknown00[0x10];   // 00: the counted-object base
        GMemoryHeap*          heap;              // 10
        GASRefCountCollector* refCountCollector; // 18
        GASStringManager*     stringManager;     // 20
        TextAllocator*        textAllocator;     // 28
        HeapLimit             heapLimit;         // 30
    };
    static_assert(offsetof(MemoryContextImpl, refCountCollector) == 0x18, "MemoryContextImpl::refCountCollector offset");
    static_assert(offsetof(MemoryContextImpl, textAllocator) == 0x28, "MemoryContextImpl::textAllocator offset");
};
