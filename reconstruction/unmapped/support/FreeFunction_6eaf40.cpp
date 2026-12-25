// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6eaf40 Function6eaf40
// Adapted bodies: none.
#include "FreeFunction_6eaf40.h"

// Forwards a_obj->sub50 to Helper_738dc0 when non-null.
void Function6eaf40(Obj6eaf40* a_obj)
{
    if (a_obj->sub50) {
        Helper_738dc0(a_obj->sub50);
    }
}
