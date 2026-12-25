// Source exposure: mixed (the pinned image listing; sibling sources; solved units; community declarations; CrashLogger PDB names; sibling symbol map).
// Code origin: adapted from the cited sibling body; offsets, slots and the way the world is reached come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BShkbAnimationGraph::RemoveRagdollFromWorld from the cited sibling (CC0-1.0); WorldLock follows the solved bshavok/bhkRigidBody.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_7_f4.cpp:131
// BSIRagdollDriver, HasRagdoll, AddRagdollToWorld, RemoveRagdollFromWorld, SetWorld, ResetRagdoll, Unk_06, SetRagdollConstraintsFromBhkConstraints, SetMotionType, Unk_09, ToggleSyncOnUpdate, a_disable, a_world, a_motionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph, characterInstance, physicsWorld, hkbCharacter, ragdollDriver, hkbRagdollDriver, character, ragdoll, hkaRagdollInstance, rigidBodies, hkpRigidBody, hkpWorld, world, hkArray, _data, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// bhkWorld, LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map); as in the solved bshavok/bhkRigidBody.h
// hkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldLock, WorldLockMode, kRead, kWrite, kReleased, mode, owner, a_mode: GUESS(low); as in the solved bshavok/bhkRigidBody.h
// hkaRagdollInstance::sub_140B15F20: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionac6cb0, GetRagdoll, GetWorld, driver, firstBody, lock, unk000, unk008, unk00, unk38, unk240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The engine's physics world; only its lock is used here.
class bhkWorld
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

// The physics library's world; only the pointer back to the engine's world is named.
class hkpWorld
{
public:
    std::uint64_t unk000[134];  // 000
    bhkWorld*     userData;     // 430
};
static_assert(offsetof(hkpWorld, userData) == 0x430, "hkpWorld::userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a world's lock for the length of a scope; a null world is not locked.
class WorldLock
{
public:
    WorldLock(hkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode)
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // Gives the lock back.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
        }
    }

    hkpWorld*     world;  // 00
    WorldLockMode mode;   // 08
};

// Partial view of a rigid body.
class hkpRigidBody
{
public:
    std::uint64_t unk00[2];  // 00
    hkpWorld*     world;     // 10
};

template <class T>
struct hkArray
{
    T*           _data;  // 00
    std::int32_t _size;  // 08
};

class hkbCharacter;

// Partial view of the bodies and joints of a ragdoll.
class hkaRagdollInstance
{
public:
    // callee at 0xbf4cf0, declared only; guess: takes the bodies and joints out of the world
    void sub_140B15F20();

    // The world the first body is in, or null when it is in none.
    hkpWorld* GetWorld() const
    {
        const hkpRigidBody* firstBody = rigidBodies._data[0];
        return firstBody ? firstBody->world : nullptr;
    }

    std::uint64_t          unk00[2];     // 00
    hkArray<hkpRigidBody*> rigidBodies;  // 10
};
static_assert(offsetof(hkaRagdollInstance, rigidBodies) == 0x10, "hkaRagdollInstance::rigidBodies offset");

// Partial view of what lets a character be moved by a ragdoll.
class hkbRagdollDriver
{
public:
    hkaRagdollInstance* Functionac6cb0();  // callee at 0xac6cb0, declared only; returns the ragdoll

    std::uint64_t       unk00[16];  // 00
    hkbCharacter*       character;  // 80
    hkaRagdollInstance* ragdoll;    // 88
};

// Partial view of the character a graph moves.
class hkbCharacter
{
public:
    std::uint64_t     unk00[6];       // 00
    hkbRagdollDriver* ragdollDriver;  // 30
    std::uint64_t     unk38[13];      // 38
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();                              // 00
    virtual bool HasRagdoll() = 0;                            // 01
    virtual bool AddRagdollToWorld() = 0;                     // 02
    virtual bool RemoveRagdollFromWorld() = 0;                // 03
    virtual void SetWorld(bhkWorld* a_world) = 0;             // 04
    virtual void ResetRagdoll() = 0;                          // 05
    virtual void Unk_06() = 0;                                // 06
    virtual void SetRagdollConstraintsFromBhkConstraints() = 0;  // 07
    virtual void SetMotionType(std::int32_t a_motionType) = 0;   // 08
    virtual void Unk_09() = 0;                                // 09
    virtual void ToggleSyncOnUpdate(bool a_disable) = 0;      // 0A
};

class BShkbAnimationGraph : public BSIRagdollDriver
{
public:
    // Takes the ragdoll out of the physics world; tells whether there is one and it is out.
    bool RemoveRagdollFromWorld() override;  // compared: 0xbd3a00

    // The ragdoll of the character's driver, or null without a driver.
    hkaRagdollInstance* GetRagdoll() const
    {
        hkbRagdollDriver* driver = characterInstance.ragdollDriver;
        if (!driver) {
            return nullptr;
        }
        return driver->Functionac6cb0();
    }

    std::uint64_t unk008[23];         // 008
    hkbCharacter  characterInstance;  // 0C0
    std::uint64_t unk160[27];         // 160
    bhkWorld*     physicsWorld;       // 238
    std::uint64_t unk240[2];          // 240
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, physicsWorld) == 0x238, "BShkbAnimationGraph::physicsWorld offset");
static_assert(sizeof(BShkbAnimationGraph) == 0x250, "BShkbAnimationGraph size");
