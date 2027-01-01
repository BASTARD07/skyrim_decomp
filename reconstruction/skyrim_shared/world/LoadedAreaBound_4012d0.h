// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; a sibling source; the merged units named below; the pinned image listing).
// Code origin: original declarations; WorldLock follows the merged bshavok/bhkRigidBody.h, bhkAabbPhantom::GetAabb the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkAabbPhantom::GetAabb (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00620000_o2_od_oy_noo2_variant.cpp:2187
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1429 resembles GetOwner (found by the origin check; nothing was adapted from it; CC0-1.0)
// hkpWorld, ahkpWorld: STANDIN EXE_RTTI; partial views, the base class is left out and its members stand in the unknown part
// bhkAabbPhantom::GetAabb: SYMBOLS(tesv-2013-map)
// activeSimulationIslands, inactiveSimulationIslands, broadPhase, phantoms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// WorldLock, WorldLockMode, kRead, kWrite, kReleased, world, mode, owner: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// GetOwner, g_zeroQuad19ba670, unk*: GUESS(low)
#pragma once

#include "LoadedAreaBound_4025e0.h"

class hkpBroadPhase;

// The world of the physics engine. Partial view.
class hkpWorld
{
public:
    std::uint64_t                 unk000[0x8];                // 000
    hkArray<hkpSimulationIsland*> activeSimulationIslands;    // 040
    hkArray<hkpSimulationIsland*> inactiveSimulationIslands;  // 050
    std::uint64_t                 unk060[0x5];                // 060
    hkpBroadPhase*                broadPhase;                 // 088
    std::uint64_t                 unk090[0x21];               // 090
    hkArray<hkpWorldObject*>      phantoms;                   // 198
    std::uint64_t                 unk1A8[0x51];               // 1A8
    bhkWorld*                     userData;                   // 430
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "hkpWorld::phantoms offset");
static_assert(offsetof(hkpWorld, userData) == 0x430, "hkpWorld::userData offset");

// The world with the game's additions.
class ahkpWorld : public hkpWorld
{
};

// The game's owner of a world of the physics engine, if there is such a world.
inline bhkWorld* GetOwner(const hkpWorld* a_world)
{
    return a_world ? a_world->userData : nullptr;
}

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds the lock of the world that an object is in for the length of a scope; an object without a world locks nothing.
class WorldLock
{
public:
    WorldLock(bhkSerializable* a_object, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_object ? a_object->GetWorld2() : nullptr;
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
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};

extern const hkVector4 g_zeroQuad19ba670;  // data at 0x19ba670

inline void bhkAabbPhantom::GetAabb(hkAabb& a_out)
{
    const hkpAabbPhantom* phantom = GetPhantom();
    if (phantom) {
        WorldLock lock(this, WorldLockMode::kRead);
        a_out = phantom->aabb;
    } else {
        a_out.min = g_zeroQuad19ba670;
        a_out.max = g_zeroQuad19ba670;
    }
}
