// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xadd490 hkbNamedRealEventPayload::FinishLoadedObject
// CI hash: 0xadd490 ?FinishLoadedObject@hkbNamedRealEventPayload@@SAXPEAX@Z
// 0xadd4e0 hkbNamedIntEventPayload::FinishLoadedObject
// CI hash: 0xadd4e0 ?FinishLoadedObject@hkbNamedIntEventPayload@@SAXPEAX@Z
// Adapted bodies: none
#include "hkbNamedRealEventPayload_add490.h"

#include <new>

// Makes a live object out of loaded data, in place. A missing object is allowed.
void hkbNamedRealEventPayload::FinishLoadedObject(void* a_object)
{
    if (a_object) {
        ::new (a_object) hkbNamedRealEventPayload();
    }
}

// Makes a live object out of loaded data, in place. A missing object is allowed.
void hkbNamedIntEventPayload::FinishLoadedObject(void* a_object)
{
    if (a_object) {
        ::new (a_object) hkbNamedIntEventPayload();
    }
}
