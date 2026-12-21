// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c4060 Function15c4060
// Adapted bodies: none
#include "FreeFunction_15c4060.h"

// Invokes the primary sink and, when enabled, follows it with the secondary sink.
void Function15c4060(Owner_15c4060* a_owner)
{
    if (a_owner->triggerSecondary) {
        a_owner->primary->Trigger();
        a_owner->secondary->Trigger();
    } else {
        a_owner->primary->Trigger();
    }
}
