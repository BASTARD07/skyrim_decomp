// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x724430 Function724430
// Adapted bodies: none.
#include "FreeFunction_724430.h"

// Forwards a_obj->sub8 to Helper_734340 when non-null.
void Function724430(Obj724430* a_obj)
{
    if (a_obj->sub8) {
        Helper_734340(a_obj->sub8);
    }
}
