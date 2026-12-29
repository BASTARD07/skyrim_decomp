// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names; CrashLogger PDB names; through AutoMemContext.h, sibling sources and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9da9f0 SkyrimVM::UnregisterForAllEvents
// CI hash: 0x9da9f0 ?UnregisterForAllEvents@SkyrimVM@@QEAAX_K@Z
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9da9f0.h"

namespace
{
    // The allocation context of the script system.
    constexpr std::uint32_t kScriptMemoryContext = 20;
}

// The three helpers below are SkyrimVM members of the same original translation unit; their
// out-of-line copies are separate units, so they are defined inline here for this caller only.

// Drops the sleep event registration of a handle and releases the handle.
inline void SkyrimVM::UnregisterForSleepEvents(VMHandle handle)
{
    BSAutoLock<BSSpinLock> guard(registeredSleepEventsLock);
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(&hash, handle);
    if (registeredSleepEvents.Contains(hash, handle)) {
        AutoMemContext scope(kScriptMemoryContext);
        registeredSleepEvents.RemoveElement(handle);
        handlePolicy.ReleaseHandle(handle);
    }
}

// Drops the tracked stats registration of a handle and releases the handle.
inline void SkyrimVM::UnregisterForTrackedStatsEvents(VMHandle handle)
{
    BSAutoLock<BSSpinLock> guard(registeredStatsEventsLock);
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(&hash, handle);
    if (registeredStatsEvents.Contains(hash, handle)) {
        AutoMemContext scope(kScriptMemoryContext);
        registeredStatsEvents.RemoveElement(handle);
        handlePolicy.ReleaseHandle(handle);
    }
}

// Drops every inventory event filter of a handle.
inline void SkyrimVM::RemoveAllInventoryEventFilters(VMHandle handle)
{
    BSAutoLock<BSSpinLock> guard(InventoryEventFilterMapLock);
    inventoryEventFilters.Remove(handle);
}

// Removes every script event registration and filter held for a handle.
void SkyrimVM::UnregisterForAllEvents(VMHandle handle)
{
    {
        AutoMemContext scope(kScriptMemoryContext);
        BSAutoLock<BSSpinLock> guard(queuedOnUpdateEventLock);
        HandleRemoval removal{handle, false};
        queuedOnUpdateEvents.RemoveRegistration(removal);
        if (removal.removed) {
            handlePolicy.ReleaseHandle(handle);
        }
    }

    {
        AutoMemContext scope(kScriptMemoryContext);
        BSAutoLock<BSSpinLock> guard(queuedOnUpdateEventLock);
        HandleRemoval removal{handle, false};
        queuedOnUpdateGameEvents.RemoveRegistration(removal);
        if (removal.removed) {
            handlePolicy.ReleaseHandle(handle);
        }
    }

    UnregisterForAllLOSEvents(handle);
    UnregisterForSleepEvents(handle);
    UnregisterForTrackedStatsEvents(handle);
    RemoveAllInventoryEventFilters(handle);

    registrationRegistry->Remove(handle);
}
