// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor::SetIsGhost, SetIsGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor_675770, TESActorBaseData_675770, TESNPC_675770, BSReadWriteLock_675770, WriteGuard_675770, ExtraDataList_675770, CachedValues_675770, AIProcess_675770, IsGhost, LockForWrite, UnlockForWrite, RemoveByType, RemoveImpl, SetGhostExtra, SetGhostFlag, ClearGhostFlag, AddChange, lock, actorData, extraList, cachedValues, flags, baseObject, currentProcess, unk00, unk08, unk48, unk90, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESActorBaseData_675770
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool IsGhost() const;
};

class TESNPC_675770
{
public:
    std::uint8_t unk00[0x30];           // 00
    TESActorBaseData_675770 actorData;  // 30
};
static_assert(offsetof(TESNPC_675770, actorData) == 0x30, "actorData offset mismatch");

class BSReadWriteLock_675770
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint8_t unk00[0x08];  // 00
};
static_assert(sizeof(BSReadWriteLock_675770) == 0x08, "BSReadWriteLock_675770 size mismatch");

struct WriteGuard_675770
{
    // Acquires a write lock for the lifetime of the guard.
    explicit WriteGuard_675770(BSReadWriteLock_675770* a_lock)
        : lock(a_lock)
    {
        lock->LockForWrite();
    }

    // Releases the write lock if held.
    ~WriteGuard_675770()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    BSReadWriteLock_675770* lock;  // 00
};

class ExtraDataList_675770
{
public:
    void RemoveImpl(std::uint32_t a_type);
    void SetGhostExtra(bool a_isGhost);

    // Acquires the write lock and removes all extra data of type a_type.
    void RemoveByType(std::uint32_t a_type)
    {
        WriteGuard_675770 guard(&lock);
        RemoveImpl(a_type);
    }

    std::uint8_t unk00[0x18];     // 00
    BSReadWriteLock_675770 lock;  // 18
};
static_assert(offsetof(ExtraDataList_675770, lock) == 0x18, "lock offset mismatch");

class CachedValues_675770
{
public:
    // Sets the cached ghost bit.
    void SetGhostFlag()
    {
        flags |= 0x100000u;
    }

    // Clears the cached ghost bit.
    void ClearGhostFlag()
    {
        flags &= ~0x100000u;
    }

    std::uint8_t unk00[0x2c];  // 00
    std::uint32_t flags;       // 2C
};
static_assert(offsetof(CachedValues_675770, flags) == 0x2c, "flags offset mismatch");

class AIProcess_675770
{
public:
    std::uint8_t unk00[0x50];          // 00
    CachedValues_675770* cachedValues; // 50
};
static_assert(offsetof(AIProcess_675770, cachedValues) == 0x50, "cachedValues offset mismatch");

class Actor_675770
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_flags);

    void SetIsGhost(bool a_isGhost);

    std::uint8_t unk08[0x38];          // 08
    TESNPC_675770* baseObject;         // 40
    std::uint8_t unk48[0x28];          // 48
    ExtraDataList_675770 extraList;    // 70
    std::uint8_t unk90[0x68];          // 90
    AIProcess_675770* currentProcess;  // F8
};
static_assert(offsetof(Actor_675770, baseObject) == 0x40, "baseObject offset mismatch");
static_assert(offsetof(Actor_675770, extraList) == 0x70, "extraList offset mismatch");
static_assert(offsetof(Actor_675770, currentProcess) == 0xf8, "currentProcess offset mismatch");
