// Source exposure: mixed (Fallout 4 sibling resemblance, CrashLogger PDB names; through AutoMemContext.h, BSExtraData.h, community declarations and the contributor-owned pack and sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit, MutexRW::EnterWriteLock_140C07350, BSReadWriteLock::UnlockWrite, ExtraDataList::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext, g_memoryContext_tls_0x768: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
// ExtraDataList, ExtraDataList::lock, ExtraDataList::GetByType, BSExtraData, ExtraDataHandle, ExtraDataHandle::ctor, ExtraDataHandle::CopyFrom, WriteLockGuard, g_memoryManager170ff0, g_memoryManagerState170ff0, kExtraType170ff0, kMemoryContext170ff0: GUESS(low)
// payload: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/AutoMemContext.h"
#include "BSExtraData.h"

class MemoryManager
{
public:
    void  EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t a2, std::uint32_t a3);
};

extern MemoryManager g_memoryManager170ff0;
extern std::uint32_t g_memoryManagerState170ff0;

inline MemoryManager* GetMemoryManager170ff0()
{
    if (g_memoryManagerState170ff0 != 2) {
        g_memoryManager170ff0.EnsureInit(&g_memoryManagerState170ff0);
    }
    return &g_memoryManager170ff0;
}

class BSReadWriteLock
{
public:
    void EnterWriteLock();
    void UnlockWrite();

    std::uint32_t writerThread;
    std::uint32_t lock;
};

// Holds the list lock for the length of a scope.
class WriteLockGuard
{
public:
    explicit WriteLockGuard(BSReadWriteLock& a_lock) : _lock(&a_lock) { _lock->EnterWriteLock(); }
    ~WriteLockGuard()
    {
        if (_lock) {
            _lock->UnlockWrite();
        }
    }

private:
    BSReadWriteLock* _lock;
};

// The 0x38-byte extra-data record this function creates and merges.
class ExtraDataHandle : public BSExtraData
{
public:
    static void* operator new(std::size_t a_size)
    {
        return GetMemoryManager170ff0()->Allocate(a_size, 0, 0);
    }

    ExtraDataHandle(const BSExtraData* a_source);
    void CopyFrom(const void* a_source);

    std::uint8_t payload[0x18];  // 10
    void*        unk28;
    std::uint8_t unk30[0x8];
};

static_assert(offsetof(ExtraDataHandle, payload) == 0x10, "payload offset");
static_assert(offsetof(ExtraDataHandle, unk28) == 0x28, "handle field offset");

class ExtraDataList
{
public:
    void          Function170ff0(BSExtraData* a_data);
    BSExtraData*  GetByType(std::uint32_t a_type);
    void          Add(BSExtraData* a_data);

    std::uint8_t   list[0x18];
    BSReadWriteLock lock;  // 18
};
static_assert(offsetof(ExtraDataList, lock) == 0x18, "list lock offset");
