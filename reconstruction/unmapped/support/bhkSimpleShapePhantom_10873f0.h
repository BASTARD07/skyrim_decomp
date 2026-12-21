// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkSimpleShapePhantom: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkSimpleShapePhantom::sub_140DE09A0, LockObj_10873f0, WorldOwner_10873f0, ScopedLock_10873f0, PhantomInner_10873f0, Lock, Unlock, DoWork, inner, owner, lock, locked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LockObj_10873f0
{
    void Lock();    // external: 0x104fce0
    void Unlock();  // external: 0x104fd00
};

struct WorldOwner_10873f0
{
    std::uint8_t unk00[0x430];  // 00
    LockObj_10873f0* lock;      // 430
};
static_assert(offsetof(WorldOwner_10873f0, lock) == 0x430, "WorldOwner_10873f0::lock offset");

struct ScopedLock_10873f0
{
    WorldOwner_10873f0* owner;  // 00
    std::uint32_t locked;       // 08

    explicit ScopedLock_10873f0(WorldOwner_10873f0* a_owner)
        : owner(a_owner)
        , locked(1)
    {
        if (owner != nullptr && owner->lock != nullptr) {
            owner->lock->Lock();
        }
    }

    ~ScopedLock_10873f0()
    {
        if (owner != nullptr && owner->lock != nullptr) {
            owner->lock->Unlock();
        }
    }
};
static_assert(sizeof(ScopedLock_10873f0) == 0x10, "ScopedLock_10873f0 size");

struct PhantomInner_10873f0
{
    void DoWork(void* a_arg);  // external: 0xb65e30

    std::uint8_t unk00[0x10];   // 00
    WorldOwner_10873f0* owner;  // 10
};
static_assert(offsetof(PhantomInner_10873f0, owner) == 0x10, "PhantomInner_10873f0::owner offset");

class bhkSimpleShapePhantom
{
public:
    void sub_140DE09A0(void* a_arg);  // compared: 0x10873f0

    std::uint8_t unk00[0x10];     // 00
    PhantomInner_10873f0* inner;  // 10
};
static_assert(offsetof(bhkSimpleShapePhantom, inner) == 0x10, "bhkSimpleShapePhantom::inner offset");
