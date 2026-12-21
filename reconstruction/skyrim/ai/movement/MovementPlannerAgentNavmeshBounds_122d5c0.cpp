// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x121db60 (skyrim/ai/movement/MovementAgentActorAvoider_121db60): source copied, the class name replaced.
// 0x122d5c0 MovementPlannerAgentNavmeshBounds::QueryInterface
// CI hash: 0x122d5c0 ?QueryInterface@MovementPlannerAgentNavmeshBounds@@UEAAPEAXPEBUMovementInterfaceKey@@@Z
// Adapted bodies: none.
#include "MovementPlannerAgentNavmeshBounds_122d5c0.h"

// Returns the one of the two interfaces that the key names, or null.
void* MovementPlannerAgentNavmeshBounds::QueryInterface(const MovementInterfaceKey* a_key)
{
    void* result = nullptr;
    if (a_key->unk00 == g_pathManagerKey3350990.unk00) {
        result = static_cast<IMovementPathManagerAgent*>(this);
    } else if (a_key->unk00 == g_plannerKey3351008.unk00) {
        result = static_cast<IMovementPlannerAgent*>(this);
    }
    return result;
}
