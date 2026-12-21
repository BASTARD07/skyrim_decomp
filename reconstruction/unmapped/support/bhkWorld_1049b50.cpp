// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1049b50 bhkWorld::sub_140DA54F0
// CI hash: 0x1049b50 ?GetWorldBounds@bhkWorld@@QEAAPEBUWorldBounds@@XZ
// Adapted bodies: none
#include "bhkWorld_1049b50.h"

// Acquires the world read lock and returns the active bounds pointer or default fallback.
const WorldBounds* bhkWorld::GetWorldBounds()
{
    WorldReadLockGuard guard(GetLockTarget());
    WorldBoundsSource* source = GetBoundsSource();
    return source != nullptr ? &source->bounds20 : &g_defaultWorldBounds;
}
