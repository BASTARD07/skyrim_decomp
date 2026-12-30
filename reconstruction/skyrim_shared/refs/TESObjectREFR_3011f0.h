// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:457-491 is a related function of a later game, TESObjectREFR::AddLockChange (read while drafting; the lock event for the reference, else for the other side of its door; CC0-1.0)
// TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, DoorTeleportData, DoorTeleportData::linkedDoor, ChangeFlags, TESLockChangedEvent, TESLockChangedEvent::lockedObject, BSTEventSource, BSTEventSource::SendEvent, ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// REFR_LOCK, ExtraDataList::GetTeleportData, ExtraDataList::GetLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectRefHandle, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr, ChangeFlags::kLock, TESObjectREFR::RemoveLock3011f0, ExtraDataList::RemoveLock, ScriptEventSourceHolder::SendLockChanged, ScriptEventSourceHolder::lockChangedSource, GetScriptEventSourceHolder: GUESS(low); after what the functions do, as in merged units
// BSExtraData, BaseExtraList, BaseExtraList::PresenceBitfield, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_15a0b0.h
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// TESObjectREFR::unk30, ScriptEventSourceHolder::unk000: GUESS(low); not used here
// TESForm: from declarations/TESForm.h, labelled there
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from BSPointerHandle_2e7400.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandle_2e7400.h"
#include "bscore/BSReadWriteLock.h"
#include "declarations/TESForm.h"

class BSExtraData;
class TESObjectREFR;
struct REFR_LOCK;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// What a save has to store about a reference.
struct ChangeFlags
{
    static constexpr std::uint32_t kLock = 1u << 12;
};

// Where a door leads. Partial view.
class DoorTeleportData
{
public:
    ObjectRefHandle linkedDoor;  // 00
};

// The list the optional data stands in.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The optional data of a reference.
class ExtraDataList
{
public:
    REFR_LOCK*        GetLockData();      // callee at 0x164480
    DoorTeleportData* GetTeleportData();  // callee at 0x1644b0
    void              RemoveLock();       // callee at 0x16e7d0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void            RemoveLock3011f0();  // compared: 0x3011f0
    ObjectRefHandle CreateRefHandle();   // callee at 0x2f60c0

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Tells that the lock of a reference has changed.
struct TESLockChangedEvent
{
    NiPointer<TESObjectREFR> lockedObject;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb290 for TESLockChangedEvent
};

// The event sources the scripts listen to. Partial view.
class ScriptEventSourceHolder
{
public:
    void SendLockChanged(const NiPointer<TESObjectREFR>& a_ref);  // callee at 0x2fbd10

    std::uint8_t                        unk000[0x6E0];      // 000
    BSTEventSource<TESLockChangedEvent> lockChangedSource;  // 6E0
};
static_assert(offsetof(ScriptEventSourceHolder, lockChangedSource) == 0x6E0, "ScriptEventSourceHolder::lockChangedSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0
