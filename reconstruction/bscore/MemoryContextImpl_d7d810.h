// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the contributor-owned pack).
// Code origin: original; the listing, the CrashLogger layouts and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryContextImpl, MemoryContextImpl::~MemoryContextImpl, MemoryContextImpl::heap, MemoryContextImpl::refCountCollector, MemoryContextImpl::stringManager, MemoryContextImpl::unk28, MemoryContextImpl::heapLimit, MemoryContext, HeapLimit, HeapLimit::unk08, HeapLimit::unk10, HeapLimit::unk18, HeapLimit::unk20, HeapLimit::unk28: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountImpl::Release, GRefCountNTSImpl::Release, GASRefCountCollector, GASStringManager: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GMemoryHeap::LimitHandler, GMemoryHeap::~GMemoryHeap, GMemoryHeap::CreateArena, GMemoryHeap::DestroyArena, GMemoryHeap::ArenaIsEmpty, GMemoryHeap::CreateHeap, GMemoryHeap::SetLimitHandler, GMemoryHeap::SetLimit, GMemoryHeap::AddRef, GMemoryHeap::Release, GMemoryHeap::Alloc, GMemoryHeap::Realloc, GMemoryHeap::Free, GRefCountImpl, GRefCountNTSImpl, GPtr, GPtr::pObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LimitHandler::~LimitHandler, MemoryContext::~MemoryContext, GRefCountImplCore::refCount, GRefCountImplCore::pad0C, GPtr::~GPtr, g_globalHeap3275ae0, block, bytes: GUESS(low); the CrashLogger layout names the member at 0x28 unk28, and its release is the non-thread-safe one
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

class GMemoryHeap
{
public:
    class LimitHandler
    {
    public:
        virtual ~LimitHandler() {}  // 00
    };

    virtual ~GMemoryHeap();                                  // 00
    virtual void CreateArena(std::size_t a_arena, void* a_sysAlloc);  // 01
    virtual void DestroyArena(std::size_t a_arena);          // 02
    virtual bool ArenaIsEmpty(std::size_t a_arena);          // 03
    virtual GMemoryHeap* CreateHeap(const char* a_name, const void* a_desc);  // 04
    virtual void SetLimitHandler(LimitHandler* a_handler);   // 05
    virtual void SetLimit(std::size_t a_newLimit);           // 06
    virtual void AddRef();                                   // 07
    virtual void Release();                                  // 08
    virtual void* Alloc(std::size_t a_size);                 // 09
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A
    virtual void* Realloc(void* a_oldPtr, std::size_t a_newSize);  // 0B
    virtual void Free(void* a_ptr);                          // 0C
};
extern GMemoryHeap* g_globalHeap3275ae0;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // out of line

    // Objects of this family go back to the global heap.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    std::int32_t refCount;  // 08
    std::uint32_t pad0C;    // 0C
};

class GRefCountImpl
{
public:
    void Release();  // out of line
};

class GRefCountNTSImpl
{
public:
    void Release();  // out of line
};

template <class T>
class GPtr
{
public:
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    T* pObject;  // 00
};

class GASRefCountCollector : public GRefCountImpl
{
};

class GASStringManager : public GRefCountImpl
{
};

// Unk28: GUESS(low) STANDIN; the non-thread-safe counted object held at 0x28
class Unk28 : public GRefCountNTSImpl
{
};

class MemoryContext : public GRefCountImplCore
{
public:
    ~MemoryContext() override {}
};

class HeapLimit : public GMemoryHeap::LimitHandler
{
public:
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(HeapLimit) == 0x30, "HeapLimit size");

class MemoryContextImpl : public MemoryContext
{
public:
    ~MemoryContextImpl() override;

    GMemoryHeap* heap;                            // 10
    GPtr<GASRefCountCollector> refCountCollector;  // 18
    GPtr<GASStringManager> stringManager;          // 20
    GPtr<Unk28> unk28;                             // 28
    HeapLimit heapLimit;                           // 30
};
static_assert(sizeof(MemoryContextImpl) == 0x60, "MemoryContextImpl size");
