// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6ca4a0 Function6ca4a0
// Adapted bodies: none.
#include "FreeFunction_6ca4a0.h"

// Forwards a_obj->subF8 to Helper_725dd0 when non-null.
void Function6ca4a0(Obj6ca4a0* a_obj)
{
    if (a_obj->subF8) {
        Helper_725dd0(a_obj->subF8);
    }
}
