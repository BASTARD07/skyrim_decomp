// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1372ad0 Owner1372ad0::Destroy1372ad0
// CI hash: 0x1372ad0 ?Destroy1372ad0@Owner1372ad0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner1372ad0_1372ad0.h"

// Destroys the object and gives its memory back; does nothing when there is no object.
void Owner1372ad0::Destroy1372ad0(Owner1372ad0* a_object)
{
    if (a_object) {
        a_object->~Owner1372ad0();
        Free1372ad0(a_object);
    }
}
