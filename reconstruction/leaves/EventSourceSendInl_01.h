// Source exposure: mixed (binary-analysis, community headers, sibling symbol data).
// Code origin: original reconstruction from the pinned image listing; this file first held its own copy of the dispatch, which now comes from the merged BSTEventSource.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EventSourceSendInl_01: GUESS(low) STANDIN; marker type for one set of event dispatch instantiations
// BSSpinLock_1b4d80: GUESS(low) STANDIN; a view of the merged BSSpinLock whose Lock is declared noexcept
// BSSpinLock_1b4d80::Lock, a_pauseAttempts: GUESS(low) STANDIN; the names of the merged BSSpinLock::Lock
// BSAutoLock, pLock: SYMBOLS(fo4-pdb)
// Event_1b4e50, Event_1b50a0, Event_2d4c90, Event_2d4ee0, Event_2d5130, Event_2d5380, Event_53d510, Event_53d760: GUESS(low) STANDIN; opaque event types
// Event_736230, Event_736480, Event_9f1940, Event_14ca970: GUESS(low) STANDIN; opaque event types
// Adapted bodies: none
#pragma once

#include "BSTEventSource.h"

struct EventSourceSendInl_01 {};

// The merged BSSpinLock with an acquire that cannot throw. bscore/BSSpinLock.h declares Lock without noexcept;
// skyrim_shared/world/TESObjectCELL_2c1720.h declares the same function with it.
class BSSpinLock_1b4d80 : public BSSpinLock {
public:
    // noexcept: as in the merged TESObjectCELL_2c1720.h and SkyrimVM_9d7450.h, for the same function
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;  // callee at 0x1b4d80, declared only
};

namespace event_source_send {

// BSTEventSource.h only declares this constructor. The dispatch functions of this set take the lock themselves, so they need its body.
// noexcept: repeats the declaration in the merged BSTEventSource.h
template <class T>
inline BSAutoLock<T>::BSAutoLock(T& arLock) noexcept : pLock(&arLock) {
    static_cast<BSSpinLock_1b4d80*>(pLock)->Lock();
}

} // namespace event_source_send

// One opaque event type per instantiation.
struct Event_1b4e50;
struct Event_1b50a0;
struct Event_2d4c90;
struct Event_2d4ee0;
struct Event_2d5130;
struct Event_2d5380;
struct Event_53d510;
struct Event_53d760;
struct Event_736230;
struct Event_736480;
struct Event_9f1940;
struct Event_14ca970;
