// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only.
// SPDX-License-Identifier: CC0-1.0
// 0x403540 Function403540
// Adapted bodies: none
#include "FreeFunction_403540.h"

// Return the world wrapper held in the Havok world, if present.
bhkWorld* Function403540(ahkpWorld* a_world)
{
    if (a_world) {
        return a_world->userData;
    }
    return nullptr;
}
