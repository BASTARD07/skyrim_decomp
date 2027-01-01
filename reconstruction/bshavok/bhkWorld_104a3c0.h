// Source exposure: mixed (CommonLibSSE-NG declarations through bshavok/hkpEntityListener.h; community declarations; CrashLogger PDB names; sibling-build symbol names through the included Havok headers; the pinned image listing and its RTTI).
// Code origin: adapted; the locked calls follow the merged unmapped/support/bhkWorld_104a300.cpp, the append the merged bshavok/Ownerb58e40.cpp, and the class view with its first step unmapped/support/bhkWorld_104a1f0 of open pull request 4239 (commit a95a2c4e37, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the locked calls from bhkWorld::ExecuteWithWriteLock of the merged unmapped/support/bhkWorld_104a300.cpp (CC0-1.0); PushBack from Ownerb58e40::Functionb58e40 of the merged bshavok/Ownerb58e40.cpp (MIT); bhkWorld_104a3c0::Function104a1f0 from the unit of that name in open pull request 4239 (commit a95a2c4e37, same contributor, MIT)
// bhkWorld_104a3c0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bhkWorld without the suffix, as the merged bhkWorld_104a300.h names the class
// hkpEntityListener, hkpPhantomListener, bhkEntityListener, bhkTrapListener: STANDIN EXE_RTTI
// bhkWorld_104a3c0::AddTrapListener, bhkWorld_104a3c0::Function104a1f0, unk0008, entityListeners, unkC570, trapListener, a_listener: GUESS(low); the two member names follow the types of what is stored there
// bhkEntityListener::unk08, bhkEntityListener::unk0C, bhkEntityListener::unk10: GUESS(low); as the constructor at 0x4078c0 sets them
// WorldEntityTarget: STANDIN GUESS(low); the object bhkWorld::GetWorldObj returns, declared without a body in bhkWorld_104a300.h
// WorldEntityTarget::Functionb58e40, WorldEntityTarget::Functionb58f00: GUESS(low); the names the merged bshavok/Ownerb58e40.h and bshavok/Ownerb58f00.h give these addresses
// bhkWorld: from unmapped/support/bhkWorld_104a300.h; hkArray: from bshavok/hkArray.h; both labelled there
#pragma once

#include "hkpEntityListener.h"
#include "hkpPhantomListener.h"

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/bhkWorld_104a300.h"
#include "hkArray.h"

// The game's listener for bodies.
class bhkEntityListener : public hkpEntityListener
{
public:
    std::uint32_t unk08;  // 08
    std::uint8_t  unk0C;  // 0C
    void*         unk10;  // 10
};
static_assert(sizeof(bhkEntityListener) == 0x18, "bhkEntityListener size");

// The game's listener for bodies and phantoms.
class bhkTrapListener : public bhkEntityListener, public hkpPhantomListener
{
};
static_assert(sizeof(bhkTrapListener) == 0x20, "bhkTrapListener size");

// The Havok world behind a bhkWorld.
struct WorldEntityTarget
{
    void Functionb58e40(hkpEntityListener* a_listener);   // callee at 0xb58e40, appends to the list of entity listeners
    void Functionb58f00(hkpPhantomListener* a_listener);  // callee at 0xb58f00, appends to the list of phantom listeners
};

// The game's bhkWorld.
class bhkWorld_104a3c0 : public bhkWorld
{
public:
    // Appends a listener for bodies to the Havok world and to the list of this world.
    void Function104a1f0(bhkEntityListener* a_listener);
    void AddTrapListener(bhkTrapListener* a_listener);  // compared: 0x104a3c0

    std::uint8_t                unk0008[0xC558];  // 0008
    hkArray<bhkEntityListener*> entityListeners;  // C560
    std::uint8_t                unkC570[0x50];    // C570
    bhkTrapListener*            trapListener;     // C5C0
};
static_assert(offsetof(bhkWorld_104a3c0, entityListeners) == 0xC560, "bhkWorld_104a3c0::entityListeners offset");
static_assert(offsetof(bhkWorld_104a3c0, trapListener) == 0xC5C0, "bhkWorld_104a3c0::trapListener offset");
