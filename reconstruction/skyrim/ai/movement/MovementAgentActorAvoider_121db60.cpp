// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x121db60 MovementAgentActorAvoider::QueryInterface
// CI hash: 0x121db60 ?QueryInterface@MovementAgentActorAvoider@@UEAAPEAXPEBUMovementInterfaceKey@@@Z
// Adapted bodies: none.
#include "MovementAgentActorAvoider_121db60.h"

// Returns the one of the two interfaces that the key names, or null.
void* MovementAgentActorAvoider::QueryInterface(const MovementInterfaceKey* a_key)
{
    void* result = nullptr;
    if (a_key->unk00 == g_pathManagerKey3350990.unk00) {
        result = static_cast<IMovementPathManagerAgent*>(this);
    } else if (a_key->unk00 == g_plannerKey3351008.unk00) {
        result = static_cast<IMovementPlannerAgent*>(this);
    }
    return result;
}
