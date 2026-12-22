// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcdd9e0 Functioncdd9e0
// Adapted bodies: none
#include "FreeFunction_cdd9e0.h"

// Forwards a_arg and a_flag to a_obj->child438 when present and returns whether child438 was non-null.
bool Functioncdd9e0(Container_cdd9e0* a_obj, bool a_flag, const void* a_arg)
{
    Child_cdd9e0* const child = a_obj->child438;
    const bool valid = (child != nullptr);
    if (valid) {
        child->Invoke(a_arg, a_flag);
    }
    return valid;
}
