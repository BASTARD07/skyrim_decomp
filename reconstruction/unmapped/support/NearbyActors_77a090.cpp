// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x77a090 NearbyActors::Copy
// Adapted bodies: none
#include "NearbyActors_77a090.h"

// Copies handles of nearby actors within a_maxDistSq that pass a_filter into a_out.
std::uint32_t NearbyActors::Copy(ActorHandle* a_out, std::uint32_t a_maxCount, float a_maxDistSq, FilterFn a_filter)
{
    const std::uint32_t bufferIndex = g_activeBuffer;
    const NearbyActorEntry* entry = g_entries[bufferIndex];
    std::uint32_t remaining = a_maxCount;
    const std::uint32_t count = g_counts[bufferIndex];
    if (count < a_maxCount) {
        remaining = count;
    }

    std::uint32_t written = 0;
    while (remaining != 0) {
        --remaining;
        if (!(a_maxDistSq > entry->distanceSq)) {
            break;
        }
        if (!a_filter || a_filter(entry->handle)) {
            const std::uint32_t index = written++;
            a_out[index] = entry->handle;
        }
        ++entry;
    }
    return written;
}
