// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1372ad0 (unmapped/support/Owner1372ad0_1372ad0): source copied, the class names replaced.
// 0x14310d0 Owner14310d0::Destroy14310d0
// CI hash: 0x14310d0 ?Destroy14310d0@Owner14310d0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner14310d0_14310d0.h"

// Destroys the object and gives its memory back; does nothing when there is no object.
void Owner14310d0::Destroy14310d0(Owner14310d0* a_object)
{
    if (a_object) {
        a_object->~Owner14310d0();
        Free14310d0(a_object);
    }
}
