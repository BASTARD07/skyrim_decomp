// Source exposure: mixed (pinned image listing; the sources of the included bsscript/SkyrimVM_9e4760.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; bsscript/SkyrimVM_9e4760.h names those of its lock and its tables
// SkyrimVM, Function9e3fb0, AutoMemContext, BSSpinLockGuard, VMHandle, InventoryEventFilterLists, SkyrimScript::Logger, ClearEachImpl, DropAllRunningData, Function9afba0, Function9c2120, Function9c7bc0, Function9cd910, Function9bc510, Function9c3260, Function9ba710, g_savedHandles, g_savedSectionB, g_savedSectionC, g_savedSectionD: from bsscript/SkyrimVM_9e4760.h, labelled there
// queuedWaitEventLock, queuedWaitCalls, queuedWaitMenuModeCalls, queuedWaitGameCalls, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents, queuedLOSEventCheckLock, queuedLOSEventChecks, registeredSleepEventsLock, registeredSleepEvents, registeredStatsEventsLock, registeredStatsEvents, renderSafeQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo: from bsscript/SkyrimVM_9e4760.h, labelled there
// postRenderQueueLock, postRenderQueueToReadFrom, postRenderQueueToWriteTo, userLogMapLock, userLogMap, InventoryEventFilterMapLock, InventoryEventFilterMap, objectBindPolicy, profiler, saveLoadInterface, handlePolicy: from bsscript/SkyrimVM_9e4760.h, labelled there
// Clear: from bscore/BSTArray_3c39c0.h, labelled there
// DestroyKey14fa20: from bscore/KeyTable_14fa20.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSTSmartPointer, DelayFunctorPtr, Pop: from bsscript/BSTCommonLLMessageQueue_9ec440.h, labelled there
// DeleteUserLog, a_log, DestroyInventoryFilter, a_handle, a_lists, Functiona329a0, kScriptMemoryContext, context, guard, functor: GUESS(low)
#pragma once

#include "SkyrimVM_9e4760.h"

// Ends a user log; the map owns it.
struct DeleteUserLog
{
    // Deletes the log of one script.
    void operator()(const BSFixedString&, SkyrimScript::Logger* a_log) const { delete a_log; }
};

// What the table does with a filter before it destroys the entry; the function stands in another unit.
// noexcept: the compared cleanup opens no unwind state around this call (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void DestroyInventoryFilter(const VMHandle& a_handle, const BSTSmartPointer<InventoryEventFilterLists>& a_lists) noexcept;  // callee at 0x9f1930

void Functiona329a0(); // callee at 0xa329a0
