// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd61330 Functiond61330
// Adapted bodies: none
#include "FreeFunction_d61330.h"

// Returns field328 when present and IsValid() returns true, otherwise nullptr.
void* Functiond61330(ObjD61330* a_obj)
{
    if (a_obj->field328 && a_obj->IsValid()) {
        return a_obj->field328;
    }
    return nullptr;
}
