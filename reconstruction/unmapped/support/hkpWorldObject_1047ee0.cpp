// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1047ee0 hkpWorldObject::RemoveProperty
// Adapted bodies: none
#include "hkpWorldObject_1047ee0.h"

// Acquires the Havok world write lock when present and removes the keyed property from a_object.
void hkpWorldObject::RemoveProperty(hkpWorldObject* a_object, std::uint32_t a_key)
{
    if (a_object) {
        WorldWriteLock lock(a_object->world);
        a_object->removePropertyImpl(a_key);
    }
}
