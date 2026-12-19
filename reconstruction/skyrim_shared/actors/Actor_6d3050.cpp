// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6d3050 Actor_6d3050::PutActorOnMountQuick
// Adapted bodies: none
#include "Actor_6d3050.h"

// Resolves this actor's current mount via its mount interaction and places the actor on it quickly.
bool Actor_6d3050::PutActorOnMountQuick()
{
    NiPointer_6d3050 mount;
    if (IsOnMount()) {
        InteractionPtr_6d3050 interaction;
        if (GetMountInteraction(interaction)) {
            interaction.ptr->GetMount(mount);
        }
    }
    return mount.ptr ? PutOnMount(mount.ptr, true) : false;
}
