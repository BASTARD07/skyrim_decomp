// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x159b390 Function159b390
// Adapted bodies: none.
#include "FreeFunction_159b390.h"

// Zero-initializes field00, field08, and flag10 of a_obj and returns a_obj.
Obj159b390* Function159b390(Obj159b390* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    a_obj->field00 = 0;
    a_obj->field08 = 0;
    a_obj->flag10 = 0;
    return a_obj;
}
