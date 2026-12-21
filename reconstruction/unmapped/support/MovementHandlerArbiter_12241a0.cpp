// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x12241a0 MovementHandlerArbiter::dtor_deleting
// CI hash: 0x12241a0 ??_GMovementHandlerArbiter@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementHandlerArbiter_12241a0.h"

// Clears the owner pointer before releasing the active handler, freeing the handler array, and unwinding the base arbiter.
MovementHandlerArbiter::~MovementHandlerArbiter()
{
    if (owner != nullptr) {
        owner = nullptr;
    }
}
