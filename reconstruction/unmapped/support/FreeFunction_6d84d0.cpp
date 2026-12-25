// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6d84d0 Function6d84d0
// Adapted bodies: none.
#include "FreeFunction_6d84d0.h"

// Delegates to Helper_727f80 on a_obj->subF8, returning 0 when null.
std::uint32_t Function6d84d0(Obj6d84d0* a_obj)
{
    if (a_obj->subF8) {
        return Helper_727f80(a_obj->subF8);
    }
    return 0;
}
