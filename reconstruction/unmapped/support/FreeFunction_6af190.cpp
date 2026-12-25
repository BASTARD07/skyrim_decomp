// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6af190 Function6af190
// Adapted bodies: none.
#include "FreeFunction_6af190.h"

// Delegates to Helper_723370 on a_obj->subF8, returning 0.0f when null.
float Function6af190(Obj6af190* a_obj)
{
    if (a_obj->subF8) {
        return Helper_723370(a_obj->subF8);
    }
    return 0.0f;
}
