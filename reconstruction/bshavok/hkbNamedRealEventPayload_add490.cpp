// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xadd490 hkbNamedRealEventPayload::FinishLoadedObject
// CI hash: 0xadd490 ?FinishLoadedObject@hkbNamedRealEventPayload@@SAXPEAX@Z
// Adapted bodies: none
#include "hkbNamedRealEventPayload_add490.h"

#include <new>

// Rebuilds an object loaded from a packfile in place: only the vftable and the member at 0x10 are set up.
void hkbNamedRealEventPayload::FinishLoadedObject(void* a_object)
{
    if (a_object) {
        ::new (a_object) hkbNamedRealEventPayload();
    }
}
