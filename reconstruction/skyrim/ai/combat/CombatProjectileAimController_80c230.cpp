// Source exposure: mixed (CrashLogger layout name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x80c230 CombatProjectileAimController::Function80c230
// Adapted bodies: none
#include "CombatProjectileAimController_80c230.h"

namespace
{
// The three sums must all be loaded before the stores; the helper groups the reads in one block.
void StoreDelta(NiPoint3& a_point, float a_z, float a_y, float a_x)
{
    a_point.z = a_z;
    a_point.y = a_y;
    a_point.x = a_x;
}
}

void CombatProjectileAimController::Function80c230()
{
    std::uint32_t& flagWord = flags;
    flagWord &= ~0x100u;
    flagWord |= 0x40u;
    StoreDelta(point, point.z + delta.z, point.y + delta.y, point.x + delta.x);
    timer = AITimer(gUnk324430c, 0.0f);
    flagWord |= 1u;
}
