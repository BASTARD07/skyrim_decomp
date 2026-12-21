// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x738870 CachedValues::Revert
// CI hash: 0x738870 ?Revert@CachedValues@@QEAAXXZ
// Adapted bodies: none
#include "CachedValues_738870.h"

// Resets cached actor metrics and flags and reinitializes both actor-value caches.
void CachedValues::Revert()
{
    booleanValues = 0;
    flags = 0;
    cachedRadius = -1.0f;
    cachedWidth = -1.0f;
    cachedLength = -1.0f;
    cachedForwardLength = -1.0f;
    cachedDPS = -1.0f;
    cachedEyeLevel = -1.0f;
    cachedWalkSpeed = 0.0f;
    cachedRunSpeed = 0.0f;
    cachedJogSpeed = 0.0f;
    cachedFastWalkSpeed = 0.0f;

    actorValueCache.Clear();
    actorValueCache.Resize(g_actorValueCacheCount);

    maxActorValueCache.Clear();
    maxActorValueCache.Resize(g_maxActorValueCacheCount);
}
