// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldLock1059050, World1059050, ScopedWorldLock1059050, MotionVtable1059050, Motion1059050, RigidBody1059050, RigidBodyVtable1059050, applyPointImpulseAsCriticalOperation_140DB39D0, Acquire, Release, ApplyPointImpulse, PrepareB4aff0, GetWorld, unk00, unk00W, unk00M, unk00R, unk08, lock, world, locked, vtable, motion, body, inWorld, impulse, point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WorldLock1059050 {
    void Acquire();  // rva: 0x104fce0
    void Release();  // rva: 0x104fd00
};

struct World1059050 {
    std::uint8_t unk00W[0x430];
    WorldLock1059050* lock;
};

static_assert(offsetof(World1059050, lock) == 0x430, "lock offset");

struct ScopedWorldLock1059050 {
    World1059050* world;
    std::uint32_t locked;

    explicit ScopedWorldLock1059050(World1059050* inWorld)
        : world(inWorld)
        , locked(1)
    {
        if (world != nullptr && world->lock != nullptr) {
            world->lock->Acquire();
        }
    }

    ~ScopedWorldLock1059050()
    {
        if (world != nullptr && world->lock != nullptr) {
            world->lock->Release();
        }
    }
};

struct Motion1059050;

struct MotionVtable1059050 {
    std::uint8_t unk00M[0xA0];
    void (*ApplyPointImpulse)(Motion1059050*, const void* impulse, const void* point);
};

struct Motion1059050 {
    MotionVtable1059050* vtable;
};

struct RigidBody1059050 {
    std::uint8_t unk00R[0x150];
    Motion1059050 motion;

    void PrepareB4aff0();  // rva: 0xb4aff0
};

static_assert(offsetof(RigidBody1059050, motion) == 0x150, "motion offset");

class bhkRigidBody;

struct RigidBodyVtable1059050 {
    std::uint8_t unk00[0x140];
    World1059050* (*GetWorld)(bhkRigidBody*);
};

class bhkRigidBody {
public:
    RigidBodyVtable1059050* vtable;
    std::uint8_t unk08[0x08];
    RigidBody1059050* body;

    void applyPointImpulseAsCriticalOperation_140DB39D0(const void* impulse, const void* point);  // compared: 0x1059050
};

static_assert(offsetof(bhkRigidBody, body) == 0x10, "body offset");
