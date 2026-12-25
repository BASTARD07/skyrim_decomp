// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8f8e70 Function8f8e70
// Adapted bodies: none.
#include "FreeFunction_8f8e70.h"

// Forwards a_obj->subB8 to Helper_8f5410 when non-null.
void Function8f8e70(Obj8f8e70* a_obj)
{
    if (a_obj->subB8) {
        Helper_8f5410(a_obj->subB8);
    }
}
