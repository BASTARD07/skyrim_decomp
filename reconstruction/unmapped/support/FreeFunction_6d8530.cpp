// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6d8530 Function6d8530
// Adapted bodies: none.
#include "FreeFunction_6d8530.h"

// Forwards a_obj->subF8 to Helper_727fd0 when non-null.
void Function6d8530(Obj6d8530* a_obj)
{
    if (a_obj->subF8) {
        Helper_727fd0(a_obj->subF8);
    }
}
