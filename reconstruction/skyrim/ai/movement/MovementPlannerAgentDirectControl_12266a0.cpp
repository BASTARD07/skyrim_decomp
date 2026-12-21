// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11d3190 (skyrim/ai/movement/MovementPathManagerAgent_11d3190): source copied, the class, the interface and its key replaced.
// 0x12266a0 MovementPlannerAgentDirectControl::QueryInterface
// CI hash: 0x12266a0 ?QueryInterface@MovementPlannerAgentDirectControl@@UEAAPEAXPEBUMovementInterfaceKey@@@Z
// Adapted bodies: none.
#include "MovementPlannerAgentDirectControl_12266a0.h"

// Returns the interface that the key names, or null.
void* MovementPlannerAgentDirectControl::QueryInterface(const MovementInterfaceKey* a_key)
{
    return a_key->unk00 == g_plannerKey3351008.unk00 ? static_cast<IMovementPlannerAgent*>(this) : nullptr;
}
