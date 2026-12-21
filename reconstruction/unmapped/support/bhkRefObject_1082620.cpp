// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1082620 bhkRefObject::Func38_140DDC2F0
// Adapted bodies: none
#include "bhkRefObject_1082620.h"

// Temporarily sets the thread-local tag to 0x2F while dispatching on refObj.
void bhkRefObject::Func38_140DDC2F0(bool a_flag)
{
    ScopedTlsTag1082620 guard(0x2Fu);
    if (refObj) {
        if (a_flag) {
            refObj->ActionTrue();
        } else {
            refObj->ActionFalse();
        }
    }
}
