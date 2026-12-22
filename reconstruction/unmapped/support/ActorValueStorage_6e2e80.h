// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ActorValueStorage, ActorValueStorage::SetBaseValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueStorageLock, lockWrite, unlockWrite, g_ActorValueStorageLock, ActorValueStorageGuard, lock, ActorValueStorageHeap, g_ActorValueStorageHeap, g_ActorValueStorageState, initialize, requestMemory, release, get, ActorValueStorageEntry, value, operator new[], operator delete[], keys, values, count, assignKeys: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct ActorValueStorageLock
{
    void lockWrite();
    void unlockWrite();
};
extern ActorValueStorageLock g_ActorValueStorageLock;

struct ActorValueStorageGuard
{
    ActorValueStorageLock& lock;

    explicit ActorValueStorageGuard(ActorValueStorageLock& lock) : lock(lock)
    {
        lock.lockWrite();
    }

    ~ActorValueStorageGuard()
    {
        lock.unlockWrite();
    }
};

struct ActorValueStorageHeap;
extern ActorValueStorageHeap g_ActorValueStorageHeap;
extern int g_ActorValueStorageState;

struct ActorValueStorageHeap
{
    void initialize(int*);
    void* requestMemory(std::size_t, unsigned, bool);
    void release(void*, bool);

    static ActorValueStorageHeap& get()
    {
        if (g_ActorValueStorageState != 2) {
            g_ActorValueStorageHeap.initialize(&g_ActorValueStorageState);
        }
        return g_ActorValueStorageHeap;
    }
};

struct ActorValueStorageEntry
{
    float value;

    static void* operator new[](std::size_t size)
    {
        return ActorValueStorageHeap::get().requestMemory(size, 0, false);
    }

    static void operator delete[](void* ptr)
    {
        ActorValueStorageHeap::get().release(ptr, false);
    }
};

struct ActorValueStorage
{
    const unsigned char* keys;
    ActorValueStorageEntry* values;

    unsigned count() const;
    void assignKeys(const unsigned char*, bool);
    void SetBaseValue(unsigned index, float value);
};
