// Source exposure: mixed (community headers; sibling sources through bscore/BSTArray_3ac6e0.h; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSource: EXE_RTTI STANDIN
// sinks, pendingRegisters, pendingUnregisters, notifying, SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low); the two words of the lock
// BSTArray, BSTEventSink: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "BSTArray_3ac6e0.h"
#include "BSTEventSink.h"

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb290 for TESLockChangedEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    std::uint32_t                  lockOwner;           // 48
    std::uint32_t                  lockCount;           // 4C
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");
