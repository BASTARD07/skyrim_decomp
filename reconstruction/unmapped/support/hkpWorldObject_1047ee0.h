// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpWorldObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldObject::RemoveProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld, bhkWorldLock, hkpPropertyValue, WorldWriteLock: STANDIN GUESS(low)
// bhkWorldLock::LockForWrite, bhkWorldLock::UnlockForWrite, hkpWorld::lock: GUESS(low)
// hkpWorldObject::world, hkpWorldObject::removePropertyImpl, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct bhkWorldLock
{
    void LockForWrite();    // external
    void UnlockForWrite();  // external
};

struct hkpWorld
{
    std::uint8_t  unknown00[0x430];  // 000
    bhkWorldLock* lock;              // 430
};
static_assert(offsetof(hkpWorld, lock) == 0x430, "hkpWorld::lock offset");

struct hkpPropertyValue
{
    hkpPropertyValue() : data(0) {}
    std::uint64_t data;  // 00
};

struct WorldWriteLock
{
    explicit WorldWriteLock(hkpWorld* a_world) : world(a_world), locked(1)
    {
        if (world && world->lock) {
            world->lock->LockForWrite();
        }
    }

    ~WorldWriteLock()
    {
        if (world && world->lock) {
            world->lock->UnlockForWrite();
        }
    }

    hkpWorld*     world;   // 00
    std::uint32_t locked;  // 08
};

class hkpWorldObject
{
public:
    hkpPropertyValue removePropertyImpl(std::uint32_t a_key);                           // external
    static void      RemoveProperty(hkpWorldObject* a_object, std::uint32_t a_key);     // compared: 0x1047ee0

    std::uint8_t unknown00[0x10];  // 00
    hkpWorld*    world;            // 10
};
static_assert(offsetof(hkpWorldObject, world) == 0x10, "hkpWorldObject::world offset");
