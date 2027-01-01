// Source exposure: mixed (pinned image listing and community declarations through MemoryManager.h).
// Code origin: original reconstruction using the pool entry declared in FreeFunction_eb2bb0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xeb2320 ReleasePoolEntry
// Adapted bodies: none
#include "FreeFunction_eb2320.h"

// Read the flags before reclaiming the entry. Acquire ordering is inferred from the lifetime boundary.
void ReleasePoolEntry(StringEntry_eb2bb0* entry)
{
    entry->atomicFlags.load(std::memory_order_acquire);
    MemoryManager::Instance().Deallocate(entry, false);
}
