// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6cf3e0 Function6cf3e0
// Adapted bodies: none.
#include "FreeFunction_6cf3e0.h"

// Delegates to Helper_727dd0 on a_obj->subF8, returning 0.0f when null.
float Function6cf3e0(Obj6cf3e0* a_obj)
{
    if (a_obj->subF8) {
        return Helper_727dd0(a_obj->subF8);
    }
    return 0.0f;
}
