// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names).
// Code origin: adapted from the cited sibling class; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// TESObjectREFR, data, parentCell, OBJ_REFR, objectReference, angle, location, TESBoundObject, TESObjectCELL, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, DoorTeleportData, linkedDoor, position, rotation, REFR_LOCK, ScriptEventSourceHolder, kLockExtra, ScriptEventSourceHolder::a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// AddLockChange, GetMyLock, TESObjectREFR::GetHandle, TESObjectREFR_Events::SendLockChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// SendLockChanged's owner class: the image passes the event holder first; in the sibling it is a free function
// a_out, unk30, unk38: GUESS(low)
// CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a free function with the shape the merged unit named next gives it
// g_invalidHandle219e55c: GUESS(low); the name of the merged unit skyrim/magic/CommandEffect_5c48a0.h
// ObjectRefHandle, ObjectRefHandlePtr: GUESS(low) STANDIN; the names of the merged unit skyrim_shared/pathfinding/PathingDoor_4e0f60.h
// Adapted bodies: TESObjectREFR::GetHandle follows the cited sibling class
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject, TESForm: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "BSPointerHandleLookup.h"

class TESObjectCELL;
class TESObjectREFR;
struct REFR_LOCK;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Where a door leads.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
    NiPoint3        position;    // 04
    NiPoint3        rotation;    // 10
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class ScriptEventSourceHolder
{
public:
    void SendLockChanged(const NiPointer<TESObjectREFR>& a_ref);  // callee at 0x2fbd10
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Marks the lock as changed and tells the scripts, for this reference or for the door it leads to.
    void AddLockChange();  // compared: 0x2df840

    REFR_LOCK*        GetMyLock() const;        // callee at 0x301410
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090

    // The handle of this reference; the null handle while nothing holds it.
    ObjectRefHandle GetHandle()
    {
        ObjectRefHandle handle;
        if ((refCount & kRefCountMask) == 0) {
            handle.handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandle(handle, this);
        }
        return handle;
    }

    // The change flag of the lock.
    static constexpr std::uint32_t kLockExtra = 1 << 12;

    std::uint64_t  unk30;       // 30
    std::uint64_t  unk38;       // 38
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR count offset");
