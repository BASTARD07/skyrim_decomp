// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6d85b0 Function6d85b0
// Adapted bodies: none.
#include "FreeFunction_6d85b0.h"

// Delegates to Helper_723310 on a_obj->sub58, returning 0 when null.
std::uint32_t Function6d85b0(Obj6d85b0* a_obj)
{
    if (a_obj->sub58) {
        return Helper_723310(a_obj->sub58);
    }
    return 0;
}
