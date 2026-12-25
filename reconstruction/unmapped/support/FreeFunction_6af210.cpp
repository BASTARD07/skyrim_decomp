// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6af210 Function6af210
// Adapted bodies: none.
#include "FreeFunction_6af210.h"

// Delegates to Helper_7234d0 on a_obj->subF8, returning 0.0f when null.
float Function6af210(Obj6af210* a_obj)
{
    if (a_obj->subF8) {
        return Helper_7234d0(a_obj->subF8);
    }
    return 0.0f;
}
