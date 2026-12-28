// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, sibling names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged BShkbAnimationGraph_7dd8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, projectDBData, characterInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view whose members follow the merged BShkbAnimationGraph_7dd8c0.h, which this unit cannot extend
// BSIRagdollDriver, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI; partial views, the bases of the graph
// ProjectDBData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged BShkbAnimationGraph_7dd8c0.h
// BSTEventSource, BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members as in the merged BSTEventSource_2e1810.h
// Functionbcfbf0, Functionbdfd10, CharacterView_bcfbf0, ProjectDBData::unk000, ProjectDBData::unk070Map, eventIDsByName, ProjectDBData::unk0D0, CharacterView_bcfbf0::unk00, BShkbAnimationGraph::unk160, BShkbAnimationGraph::unk208, a_events, a_eventIDs, a_context, ids, eventID, result, i: GUESS(low)
// BSFixedString, BSIntrusiveRefCounted, BSTArray, BSTHashMap, Find, BSScrapArray, Add, data, size, BSSpinLock: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTHashMap_3d5c70.h"

class BSTransformDeltaEvent;
struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink;

// Sends events of one kind to those who asked for them. Partial view: only the members, with the arrays of the included
// BSScrapArray.h (the merged BSTEventSource_2e1810.h builds on another array header, which cannot be used beside it).
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

// The data of a behavior project. Partial view: its bases are left out.
struct ProjectDBData
{
    // 000
    std::uint64_t unk000[0xE];
    // 070
    BSTHashMap<BSFixedString, std::uint32_t> unk070Map;  // a second table of names
    // 0A0
    BSTHashMap<BSFixedString, std::uint32_t> eventIDsByName;  // the event ids by event name
    // 0D0
    std::uint64_t unk0D0[0x12];
};
static_assert(offsetof(ProjectDBData, eventIDsByName) == 0xA0, "ProjectDBData::eventIDsByName offset");

// The character a graph drives; only the call made here is declared.
class CharacterView_bcfbf0
{
public:
    // guess: gives the character the events of a_eventIDs; false when that failed. Callee at 0xbdfd10.
    bool Functionbdfd10(BSScrapArray<std::uint32_t>& a_eventIDs, void* a_context);

    std::uint64_t unk00[0x14];  // 00
};
static_assert(sizeof(CharacterView_bcfbf0) == 0xA0, "CharacterView_bcfbf0 size");

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

// The animations of one character, driven by a behavior project.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    // guess: turns the event names into the project's event ids and hands them to the character when every name is known.
    bool Functionbcfbf0(const BSScrapArray<BSFixedString>& a_events, void* a_context);  // compared: 0xbcfbf0

    CharacterView_bcfbf0 characterInstance;  // 0C0
    std::uint64_t        unk160[0x14];       // 160
    ProjectDBData*       projectDBData;      // 200
    std::uint64_t        unk208[0x9];        // 208
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, projectDBData) == 0x200, "BShkbAnimationGraph::projectDBData offset");
