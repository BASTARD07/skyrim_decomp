// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6d6b30 Function6d6b30
// Adapted bodies: none.
#include "FreeFunction_6d6b30.h"

// Delegates to Helper_6f63e0 on a_obj->subF8, returning false when null.
bool Function6d6b30(Obj6d6b30* a_obj)
{
    if (a_obj->subF8) {
        return Helper_6f63e0(a_obj->subF8);
    }
    return false;
}
