// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; f4blk_1403e0000_d_o2.cpp:462 of f4_decomp, a related function, was read after drafting, and only the name SendLockChanged comes from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_o2.cpp:462
// ScriptEventSourceHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DoorTeleportData, linkedDoor, position, rotation, DoorTeleportData::flags, TESLockChangedEvent, lockedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// SendLockChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there
// a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockChangedEvent, unk*: GUESS(low)
// BSTEventSource, NiPointer, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSTEventSource_2e1810.h"
#include "TESObjectREFR_194880.h"

// Where a door leads.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;   // 00
    float           position[3];  // 04
    float           rotation[3];  // 10
    std::int8_t     flags;        // 1C
};
static_assert(sizeof(DoorTeleportData) == 0x20, "DoorTeleportData size");

// Tells listeners that the lock of a reference is not what it was.
struct TESLockChangedEvent
{
    NiPointer<TESObjectREFR> lockedObject;  // 00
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
