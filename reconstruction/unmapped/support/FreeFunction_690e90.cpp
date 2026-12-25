// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x690e90 Function690e90
// Adapted bodies: none.
#include "FreeFunction_690e90.h"

// Delegates to Helper_702700 on a_obj->subF8, returning 0 when null.
std::uint32_t Function690e90(Obj690e90* a_obj)
{
    if (a_obj->subF8) {
        return Helper_702700(a_obj->subF8);
    }
    return 0;
}
