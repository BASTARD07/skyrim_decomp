// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6cb820 Function6cb820
// Adapted bodies: none.
#include "FreeFunction_6cb820.h"

// Delegates to Helper_727970 on a_obj->subF8, returning 0 when null.
std::uint32_t Function6cb820(Obj6cb820* a_obj)
{
    if (a_obj->subF8) {
        return Helper_727970(a_obj->subF8);
    }
    return 0;
}
