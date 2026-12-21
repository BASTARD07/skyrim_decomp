// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1372ad0 (unmapped/support/Owner1372ad0_1372ad0): source copied, the class names replaced.
// 0x1431400 Owner1431400::Destroy1431400
// CI hash: 0x1431400 ?Destroy1431400@Owner1431400@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner1431400_1431400.h"

// Destroys the object and gives its memory back; does nothing when there is no object.
void Owner1431400::Destroy1431400(Owner1431400* a_object)
{
    if (a_object) {
        a_object->~Owner1431400();
        Free1431400(a_object);
    }
}
