// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xadd4e0 hkbNamedIntEventPayload::FinishLoadedObject
// CI hash: 0xadd4e0 ?FinishLoadedObject@hkbNamedIntEventPayload@@SAXPEAX@Z
// Adapted bodies: none
#include "hkbNamedIntEventPayload_add4e0.h"

#include <new>

// Rebuilds an object loaded from a packfile in place: only the vftable and the member at 0x10 are set up.
void hkbNamedIntEventPayload::FinishLoadedObject(void* a_object)
{
    if (a_object) {
        ::new (a_object) hkbNamedIntEventPayload();
    }
}
