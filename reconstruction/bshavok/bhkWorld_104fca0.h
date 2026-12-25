// Source exposure: mixed (community declarations; the executable's run-time type information; sibling symbol map; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// bhkRefObject, bhkSerializable, bhkWorld: EXE_RTTI
// SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, referencedObject, serializable, a_object, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld, userData: CRASHLOGGER_PDB(59818@2026.10.24)
// LockForRead, UnlockForRead: SYMBOLS(tesv-2013-map)
// unk000: GUESS(low)
// hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiObject_eeae90.h"

class bhkWorld;
class hkReferencedObject;

// Partial view: only the pointer back to the engine's world is named.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

// Partial view: the slots after 28 are left out.
class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// Partial view: its members are left out.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();    // callee at 0x104fca0
    void UnlockForRead();  // callee at 0x104fcc0
};
