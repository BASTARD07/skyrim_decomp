// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c2120 SavedSectionB_9c2120::Function9c2120
// CI hash: 0x9c2120 ?Function9c2120@SavedSectionB_9c2120@@QEAAXXZ
// Adapted bodies: none.
#include "SavedSectionB_9c2120.h"

// The memory context that script data is booked under.
constexpr std::uint32_t kScriptContext = 0x14;

// Drops all registrations while holding the lock.
void SavedSectionB_9c2120::Function9c2120()
{
    AutoMemContext  context(kScriptContext);
    BSSpinLockGuard guard(lock);
    callbacks.Clear();
}
