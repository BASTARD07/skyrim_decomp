// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// bhkSimpleShapePhantom, bhkSimpleShapePhantom::sub_140DE0AC0: CRASHLOGGER_PDB(59818@2026.10.24)
// PhantomWorldLock, PhantomWorld, PhantomWorldLockGuard, SimpleShapePhantomImpl, LockForRead, UnlockRead, CastShape, lock, world, readOnly, referencedObject, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PhantomWorldLock
{
    void LockForRead();
    void UnlockRead();
};

struct PhantomWorld
{
    std::uint8_t unk00[0x430];
    PhantomWorldLock* lock;
};
static_assert(offsetof(PhantomWorld, lock) == 0x430, "PhantomWorld::lock offset");

struct PhantomWorldLockGuard
{
    explicit PhantomWorldLockGuard(PhantomWorld* a_world)
        : world(a_world)
        , readOnly(1)
    {
        if (world && world->lock) {
            world->lock->LockForRead();
        }
    }

    ~PhantomWorldLockGuard()
    {
        if (world && world->lock) {
            world->lock->UnlockRead();
        }
    }

    PhantomWorld* world;
    std::uint32_t readOnly;
};
static_assert(sizeof(PhantomWorldLockGuard) == 0x10, "PhantomWorldLockGuard size");

class SimpleShapePhantomImpl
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void CastShape(const void* arg2, const void* arg3, void* arg4, void* arg5);  // 0x78

    std::uint8_t unk08[0x08];
    PhantomWorld* world;
};
static_assert(offsetof(SimpleShapePhantomImpl, world) == 0x10, "SimpleShapePhantomImpl::world offset");

class bhkSimpleShapePhantom
{
public:
    void sub_140DE0AC0(const void* arg2, const void* arg3, void* arg4, void* arg5);  // compared: 0x1087510

    std::uint8_t unk00[0x10];
    SimpleShapePhantomImpl* referencedObject;
};
static_assert(offsetof(bhkSimpleShapePhantom, referencedObject) == 0x10, "bhkSimpleShapePhantom::referencedObject offset");
