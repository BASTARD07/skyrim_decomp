// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6b5500 Function6b5500
// Adapted bodies: none.
#include "FreeFunction_6b5500.h"

// Delegates to Helper_723490 on a_obj->sub38, returning 0.0f when null.
float Function6b5500(Obj6b5500* a_obj)
{
    if (a_obj->sub38) {
        return Helper_723490(a_obj->sub38);
    }
    return 0.0f;
}
