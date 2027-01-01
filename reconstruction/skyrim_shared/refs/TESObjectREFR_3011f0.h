// Source exposure: mixed (community, CrashLogger and sibling declarations via the project headers, pinned image).
// Code origin: partial views after TESObjectREFR_301420.h and bsscript/ScriptEventSourceHolder_2fbd10.h at 6f9a478862.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0), via BSPointerHandle_194880.h and NiPointer_194880.h.
// TESObjectREFR, ScriptEventSourceHolder: EXE_RTTI STANDIN
// DoorTeleportData, linkedDoor, ExtraDataList, extraList, ObjectRefHandle, TESLockChangedEvent, lockedObject, BSTEventSource, SendEvent, GetSingleton, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockChangedSource: GUESS(low) STANDIN; a member view of the event source base as in ScriptEventSourceHolder_2fbd10.h
// SendLockChangedEvent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetTeleportData, GetLockData, REFR_LOCK: CRASHLOGGER_PDB(59818@2026.10.24)
// Function3011f0, ClearLockData, DoorRef, LockRef, unknown*, self, door, handle, linked, holder, event, teleport, data, presence, kLockChanged: GUESS(low)
// BSExtraData, BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstddef>
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_194880.h"

class TESObjectREFR;
struct REFR_LOCK;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;
};
struct ExtraDataList
{
    REFR_LOCK* GetLockData();
    void ClearLockData();
    DoorTeleportData* GetTeleportData();
    void* unknown00;
    class BSExtraData* data;
    std::uint8_t* presence;
    std::uint64_t unknown18;
};
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function3011f0();
    static constexpr std::uint32_t kLockChanged = 0x1000;
    ObjectRefHandle CreateRefHandle();
    unsigned char unknown30[0x40];
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "reference extra data");

using LockRef = NiPointer<TESObjectREFR>;
using DoorRef = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
struct TESLockChangedEvent
{
    LockRef lockedObject;
};
template <class Event>
class BSTEventSink;
template <class Event>
struct BSTEventSource
{
    void SendEvent(const Event*);
    BSTArray<BSTEventSink<Event>*> sinks;
    BSTArray<BSTEventSink<Event>*> pendingRegisters;
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;
    BSSpinLock lock;
    bool notifying;
};
static_assert(sizeof(BSTEventSource<TESLockChangedEvent>) == 0x58, "event source size");
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();
    void SendLockChangedEvent(const LockRef&);
    unsigned char unknown00[0x6E0];
    BSTEventSource<TESLockChangedEvent> lockChangedSource;
};
static_assert(offsetof(ScriptEventSourceHolder, lockChangedSource) == 0x6E0, "lock event source");
