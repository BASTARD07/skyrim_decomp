// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp through the included headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10df090 bhkCharacterRigidBody::~bhkCharacterRigidBody
// world, lock: GUESS(low)
// WorldWriteLockGuard, ahkpWorld: from bhkWorld_109b0c0.h, labelled there
// Adapted bodies: none
#include "bhkCharacterRigidBody_10df090.h"

#include "bhkWorld_109b0c0.h"

// Lets go of the Havok object while the world it is in is locked, and counts one instance less.
bhkCharacterRigidBody::~bhkCharacterRigidBody()
{
    // The game's worlds are all of the class derived from Havok's.
    ahkpWorld* world = reinterpret_cast<ahkpWorld*>(static_cast<bhkSerializable*>(this)->GetWorld1());
    WorldWriteLockGuard lock(world);
    Unk_30();
    --instanceCount;
}
