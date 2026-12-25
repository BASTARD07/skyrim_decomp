// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6cc930 Function6cc930
// Adapted bodies: none.
#include "FreeFunction_6cc930.h"

// Forwards a_obj->subF8 to Helper_7285f0 when non-null.
void Function6cc930(Obj6cc930* a_obj)
{
    if (a_obj->subF8) {
        Helper_7285f0(a_obj->subF8);
    }
}
