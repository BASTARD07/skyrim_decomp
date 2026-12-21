// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x11cac80 IMovementSetState::Func1_1410B8E20
// CI hash: 0x11cac80 ?SetMovementState@IMovementSetState@@QEAAXAEBUMovementStateData@@MM@Z
// Adapted bodies: none
#include "IMovementSetState_11cac80.h"

// Copies movement state fields and speeds under the write lock, resetting mode unless paused.
void IMovementSetState::SetMovementState(const MovementStateData& a_state, float a_speedA, float a_speedB)
{
    MovementWriteLockGuard guard(&stateLock);
    state = a_state;
    speeds->speedA = a_speedA;
    speeds->speedB = a_speedB;
    if (mode != 2 && !IsMovementPaused(&state)) {
        mode = 0;
    }
}
