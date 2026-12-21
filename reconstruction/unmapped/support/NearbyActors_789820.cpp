// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x789820 NearbyActors::Contains
// Adapted bodies: none
#include "NearbyActors_789820.h"

// Checks whether a_target appears among the first a_maxCount filtered nearby actors within a_maxDist.
bool NearbyActors::Contains(const ActorHandle& a_target, std::uint32_t a_maxCount, float a_maxDist, FilterFn a_filter)
{
    const std::uint32_t bufferIndex = g_activeBuffer;
    const NearbyActorEntry* entry = g_entries[bufferIndex];
    const float maxDistSq = a_maxDist * a_maxDist;
    std::uint32_t remaining = g_counts[bufferIndex];

    std::uint32_t checked = 0;
    while (remaining != 0) {
        --remaining;
        if (checked >= a_maxCount) {
            break;
        }
        if (!(maxDistSq >= entry->distanceSq)) {
            break;
        }
        if (!a_filter || a_filter(entry->handle)) {
            if (entry->handle.value == a_target.value) {
                return true;
            }
            ++checked;
        }
        ++entry;
    }
    return false;
}
