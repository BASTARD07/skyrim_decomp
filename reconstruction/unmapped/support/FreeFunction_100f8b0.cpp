// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x100f8b0 Function100f8b0
// Adapted bodies: none
#include "FreeFunction_100f8b0.h"

// guess: Update cached resource slot in g_stateCache100f8b0 and mark dirty slot masks when changed.
void Function100f8b0(const SourceTable100f8b0* table, std::uint32_t slot, std::int32_t entryIndex)
{
    void* resource = table->entries[entryIndex].resource;
    if (g_stateCache100f8b0.resources[slot] != resource)
    {
        g_stateCache100f8b0.resources[slot] = resource;
        g_stateCache100f8b0.dirtyFlags |= 0x1U;
        g_stateCache100f8b0.slotMaskA |= (1U << slot);
        if (g_stateCache100f8b0.flags[slot] != 0)
        {
            g_stateCache100f8b0.flags[slot] = 0;
            g_stateCache100f8b0.slotMaskB |= (1U << slot);
        }
    }
}
