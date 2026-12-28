// Source exposure: mixed (pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; SkyrimVM_9e4760.h names those of its lock and its tables
// From the included header, labelled there: SkyrimVM, SkyrimVM::Function9e3fb0, AutoMemContext, BSSpinLockGuard, VMHandle, InventoryEventFilterLists, SkyrimScript::Logger, kScriptMemoryContext (SkyrimVM_9e4760.h)
// DeleteUserLog, a_log, DestroyInventoryFilter, a_handle, a_lists, Functiona329a0, context, guard, functor: GUESS(low)
#pragma once

#include "SkyrimVM_9e4760.h"

// Ends a user log; the map owns it.
struct DeleteUserLog
{
    void operator()(const BSFixedString&, SkyrimScript::Logger* a_log) const { delete a_log; }
};

// Nothing to do for a filter besides what its owners do.
void DestroyInventoryFilter(const VMHandle& a_handle, const BSTSmartPointer<InventoryEventFilterLists>& a_lists) noexcept;  // callee at 0x9f1930

void Functiona329a0(); // callee at 0xa329a0
