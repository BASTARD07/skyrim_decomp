// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6af1d0 Function6af1d0
// Adapted bodies: none.
#include "FreeFunction_6af1d0.h"

// Delegates to Helper_723410 on a_obj->subF8, returning 0.0f when null.
float Function6af1d0(Obj6af1d0* a_obj)
{
    if (a_obj->subF8) {
        return Helper_723410(a_obj->subF8);
    }
    return 0.0f;
}
