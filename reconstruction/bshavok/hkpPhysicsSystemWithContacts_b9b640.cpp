// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xb9b640 hkpPhysicsSystemWithContacts::FinishLoadedObject
// CI hash: 0xb9b640 ?FinishLoadedObject@hkpPhysicsSystemWithContacts@@SAXPEAX@Z
// Adapted bodies: none
#include "hkpPhysicsSystemWithContacts_b9b640.h"

#include <new>

// Makes a live object out of loaded data, in place. A missing object is allowed.
void hkpPhysicsSystemWithContacts::FinishLoadedObject(void* a_object)
{
    if (a_object) {
        ::new (a_object) hkpPhysicsSystemWithContacts();
    }
}
