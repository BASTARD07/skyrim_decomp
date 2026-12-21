// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESNPC, TESNPC::GetUniqueActor: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_3bf0f0, ReadWriteLock_3bf0f0, ReadWriteLock_3bf0f0::LockForRead, ReadWriteLock_3bf0f0::UnlockForRead, ReadLockGuard_3bf0f0, ReadLockGuard_3bf0f0::lock, UniqueActorEntry_3bf0f0, UniqueActorEntry_3bf0f0::key, UniqueActorEntry_3bf0f0::value, UniqueActorEntry_3bf0f0::next, g_uniqueActorLock_3bf0f0, g_uniqueActorCapacity_3bf0f0, g_uniqueActorSentinel_3bf0f0, g_uniqueActorEntries_3bf0f0, HashPointer_ce25f0, a_hashOut, a_key, a_lock, a_npc: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor_3bf0f0;
class TESNPC;

extern void HashPointer_ce25f0(std::uint32_t* a_hashOut, const void* a_key);  // 0xce25f0

class ReadWriteLock_3bf0f0
{
public:
    void LockForRead();    // 0xce3250
    void UnlockForRead();  // 0xce3510
};

extern ReadWriteLock_3bf0f0 g_uniqueActorLock_3bf0f0;  // 0x31e0530

class ReadLockGuard_3bf0f0
{
public:
    explicit ReadLockGuard_3bf0f0(ReadWriteLock_3bf0f0& a_lock) : lock(&a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard_3bf0f0()
    {
        lock->UnlockForRead();
    }

private:
    ReadWriteLock_3bf0f0* lock;  // 00
};

struct UniqueActorEntry_3bf0f0
{
    const TESNPC*                  key;    // 00
    Actor_3bf0f0*                  value;  // 08
    const UniqueActorEntry_3bf0f0* next;   // 10
};
static_assert(sizeof(UniqueActorEntry_3bf0f0) == 0x18, "UniqueActorEntry_3bf0f0 size");

extern std::uint32_t                  g_uniqueActorCapacity_3bf0f0;  // 0x209c994
extern const UniqueActorEntry_3bf0f0* g_uniqueActorSentinel_3bf0f0;  // 0x209c9a0
extern const UniqueActorEntry_3bf0f0* g_uniqueActorEntries_3bf0f0;   // 0x209c9b0

class TESNPC
{
public:
    static Actor_3bf0f0* GetUniqueActor(const TESNPC* a_npc);  // 0x3bf0f0
};
