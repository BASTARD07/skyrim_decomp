// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; f4blk_1403e0000_d_o2.cpp:462 of f4_decomp, a related function, was read after drafting, and only the name SendLockChanged comes from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AttachedPointer's constructor and Attach follow AttachedReference of the merged unit bscore/CountedReference.h, its destructor NiPointer of skyrim_shared/refs/BSPointerHandleLookup.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// TESObjectREFR, TESForm, ScriptEventSourceHolder, ObjectRefHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DoorTeleportData, linkedDoor, position, rotation, DoorTeleportData::flags, kLockExtra, TESLockChangedEvent, lockedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveLock: GUESS(low); the name of the merged unit skyrim_shared/extradata/BSExtraDataList.h
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// SendLockChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there
// GetHandle, ChangeFlags, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Attach: GUESS(low); the name of the merged unit bscore/CountedReference.h
// Function3011f0, ObjectRefHandlePtr, a_object, lockChangedEvent, unk*: GUESS(low)
// IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// BSTEventSource, ExtraDataList, IAnimationGraphManagerHolder, NiPointer, OBJ_REFR, TESForm: from the included headers, labelled there
// AttachedPointer, a_rhs, a_object, _ptr: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/BSTEventSource_2e1810.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Where a door leads.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;   // 00
    float           position[3];  // 04
    float           rotation[3];  // 10
    std::int8_t     flags;        // 1C
};
static_assert(sizeof(DoorTeleportData) == 0x20, "DoorTeleportData size");

class TESObjectCELL;
struct LOADED_REF_DATA;

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    enum ChangeFlags : std::uint32_t
    {
        kLockExtra = 1 << 12,
    };

    ObjectRefHandle GetHandle();  // callee at 0x2f60c0

    // Takes the lock away and marks the reference as changed.
    void RemoveLock()
    {
        extraList.RemoveLock();
        AddChange(kLockExtra);
    }

    void Function3011f0();  // compared: 0x3011f0

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// The counted pointer of an event, made from another one. The pointer of the included header cannot be copied; this one takes the
// pointer and then attaches to it, like AttachedReference of the merged bscore/CountedReference.h.
template <class T>
class AttachedPointer
{
public:
    // Takes a reference of its own to the other pointer's object.
    AttachedPointer(const NiPointer<T>& a_rhs) : _ptr(a_rhs.get()) { Attach(a_rhs.get()); }

    // Gives the reference back.
    ~AttachedPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

private:
    // Takes one more reference to an object and points at it.
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        _ptr = a_object;
    }

    T* _ptr;  // 00
};

// Tells listeners that the lock of a reference is not what it was.
struct TESLockChangedEvent
{
    AttachedPointer<TESObjectREFR> lockedObject;  // 00
};
static_assert(sizeof(TESLockChangedEvent) == 0x8, "TESLockChangedEvent size");

// Partial view of the object that holds the event sources of the script system. In merged ScriptEventSourceHolder_1da980.h
// each source is a base class; here the one that is used is a member at the place of its base.
class ScriptEventSourceHolder
{
public:
    void SendLockChanged(const NiPointer<TESObjectREFR>& a_ref);  // callee at 0x2fbd10; guess: sends the lock event below

    std::uint64_t                        unk000[220];       // 000
    BSTEventSource<TESLockChangedEvent> lockChangedEvent;  // 6E0
};
static_assert(offsetof(ScriptEventSourceHolder, lockChangedEvent) == 0x6E0, "ScriptEventSourceHolder::lockChangedEvent offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0
