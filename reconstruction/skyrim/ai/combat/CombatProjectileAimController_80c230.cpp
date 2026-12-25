// Source exposure: mixed (CrashLogger layout name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x80c230 CombatProjectileAimController::Function80c230
// Adapted bodies: none
#include "CombatProjectileAimController_80c230.h"

// guess: restarts the aim: clears one state bit, marks the aim as moved, advances the aim
// point by the stored offset and rearms the timer. The CrashLogger PDB has only a placeholder
// name for this function, so the provisional name stays.
void CombatProjectileAimController::Function80c230()
{
    std::uint32_t& flagWord = flags;
    flagWord &= ~0x100u;
    flagWord |= 0x40u;
    point = point + delta;
    timer = AITimer(gUnk324430c, 0.0f);
    flagWord |= 1u;
}
