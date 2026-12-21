// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1060020 bhkRagdollPenetrationUtil::ResetSystems
// Adapted bodies: none
#include "bhkRagdollPenetrationUtil_1060020.h"

// Marks all ragdoll penetration entries dirty, resets each system, and records the next reset window.
void bhkRagdollPenetrationUtil::ResetSystems()
{
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        entries[i]->dirty = true;
        entries[i]->system->Reset();
    }

    float scaledSeconds = g_ragdollResetSeconds * g_ragdollResetScale;
    lastResetTime = GetRagdollClock();
    resetDuration = static_cast<std::int64_t>(g_ragdollClockRate * scaledSeconds);
}
