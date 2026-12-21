// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x11d3190 MovementPathManagerAgent::QueryInterface
// CI hash: 0x11d3190 ?QueryInterface@MovementPathManagerAgent@@UEAAPEAXPEBUMovementInterfaceKey@@@Z
// Adapted bodies: none.
#include "MovementPathManagerAgent_11d3190.h"

// Returns the interface that the key names, or null.
void* MovementPathManagerAgent::QueryInterface(const MovementInterfaceKey* a_key)
{
    return a_key->unk00 == g_pathManagerKey3350990.unk00 ? static_cast<IMovementPathManagerAgent*>(this) : nullptr;
}
