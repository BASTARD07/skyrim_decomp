// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8af270 Function8af270
// Adapted bodies: none
#include "FreeFunction_8af270.h"

// Deletes the owned 0x198-byte child object if non-null.
void Function8af270(Obj8af270* obj)
{
    if (obj->child08 != nullptr) {
        delete obj->child08;
    }
}
