// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x7a33d0 MovementHandlerAgentDirectControl::ClearForcedMovement
// Adapted bodies: none
#include "MovementHandlerAgentDirectControl_7a33d0.h"

// Resets both forced-movement states and clears the direct-control tracking fields.
void MovementHandlerAgentDirectControl::ClearForcedMovement()
{
    currentMovement.Clear();
    queuedMovement.Clear();
    unk3C = 0;
    unk40 = 0;
    unk44 = 0;
}
