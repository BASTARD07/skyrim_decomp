// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList, ExtraDataList::AddOrSetExtraContainerChangesData: CRASHLOGGER_PDB(59818@2026.10.24)
// g_extraTlsTag, g_extraMemInit, ExtraTagScope, ExtraMemManager, g_extraMemManager, ExtraRWLock, ExtraWriteLockGuard, ExtraContainerChanges, Init, AcquireBlock, GetSingleton, LockForWrite, UnlockForWrite, SetData, GetByType, AddExtra, savedTag, lock, lock18, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_extraTlsTag;
extern std::uint32_t g_extraMemInit;

struct ExtraTagScope
{
    explicit ExtraTagScope(std::uint32_t a_tag)
        : savedTag(g_extraTlsTag)
    {
        g_extraTlsTag = a_tag;
    }

    ~ExtraTagScope()
    {
        g_extraTlsTag = savedTag;
    }

    std::uint32_t savedTag;  // 00
};
static_assert(sizeof(ExtraTagScope) == 0x04, "ExtraTagScope size");

struct ExtraMemManager
{
    void Init(std::uint32_t* a_initFlag);
    void* AcquireBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

    static ExtraMemManager* GetSingleton()
    {
        if (g_extraMemInit != 2U) {
            g_extraMemManager.Init(&g_extraMemInit);
        }
        return &g_extraMemManager;
    }

    static ExtraMemManager g_extraMemManager;
};

class ExtraRWLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(ExtraRWLock) == 0x08, "ExtraRWLock size");

class ExtraWriteLockGuard
{
public:
    explicit ExtraWriteLockGuard(ExtraRWLock* a_lock)
        : lock(a_lock)
    {
        lock->LockForWrite();
    }

    ~ExtraWriteLockGuard()
    {
        if (lock != nullptr) {
            lock->UnlockForWrite();
        }
    }

    ExtraRWLock* lock;  // 00
};
static_assert(sizeof(ExtraWriteLockGuard) == 0x08, "ExtraWriteLockGuard size");

class ExtraContainerChanges
{
public:
    static void* operator new(std::size_t a_size)
    {
        return ExtraMemManager::GetSingleton()->AcquireBlock(a_size, 0, false);
    }

    explicit ExtraContainerChanges(void* a_data);

    void SetData(void* a_data);

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(ExtraContainerChanges) == 0x18, "ExtraContainerChanges size");

class ExtraDataList
{
public:
    ExtraContainerChanges* GetByType(std::uint32_t a_type);
    void AddExtra(ExtraContainerChanges* a_extra);

    ExtraContainerChanges* AddOrSetExtraContainerChangesData(void* a_changes);  // compared: 0x15f380

    std::uint8_t unk00[0x18];  // 00
    ExtraRWLock lock18;        // 18
};
static_assert(offsetof(ExtraDataList, lock18) == 0x18, "ExtraDataList::lock18 offset");
