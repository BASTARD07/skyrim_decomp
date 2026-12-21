// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Actor, Actor::IsGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorBaseData, BaseActorForm, ReadWriteLock, ReadLockGuard, ExtraDataList, CachedValues, ActorProcess: GUESS(low)
#pragma once

#include <cstdint>

class ActorBaseData
{
public:
    virtual ~ActorBaseData();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool IsGhost() const;  // 0x28
};

struct BaseActorForm
{
    std::uint8_t pad000[0x30];
    ActorBaseData actorBaseData;  // 0x30
};

struct ReadWriteLock
{
    void LockForRead();
    void UnlockForRead();

    std::uint64_t state;  // 0x00
};

struct ReadLockGuard
{
    explicit ReadLockGuard(ReadWriteLock* target)
        : lock(target)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    ReadWriteLock* lock;  // 0x00
};

struct ExtraDataList
{
    bool HasTypeUnlocked(std::uint32_t type) const;
    bool IsGhost() const;

    bool HasType(std::uint32_t type) const
    {
        ReadLockGuard guard(&lock);
        return HasTypeUnlocked(type);
    }

    std::uint8_t pad000[0x18];
    mutable ReadWriteLock lock;  // 0x18
};

struct CachedValues
{
    std::uint8_t pad000[0x2C];
    std::uint32_t booleanValues;  // 0x2C
};

struct ActorProcess
{
    bool GetCachedFlag(std::uint32_t bit) const
    {
        return cachedValues ? ((cachedValues->booleanValues >> bit) & 1u) != 0 : false;
    }

    std::uint8_t pad000[0x50];
    CachedValues* cachedValues;  // 0x50
};

class Actor
{
public:
    bool IsGhost() const;

    std::uint8_t pad000[0x40];
    BaseActorForm* baseObject;  // 0x40
    std::uint8_t pad048[0x28];
    ExtraDataList extraList;  // 0x70
    std::uint8_t pad090[0x68];
    ActorProcess* currentProcess;  // 0xF8
};
