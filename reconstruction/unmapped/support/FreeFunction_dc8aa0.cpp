// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc8aa0 Functiondc8aa0
// Adapted bodies: none.
#include "FreeFunction_dc8aa0.h"

// Release the nested allocation and its block before clearing both embedded objects.
void Functiondc8aa0(Container_dc8aa0* object)
{
    if (object->block) {
        manager_dc8aa0->methods->release(manager_dc8aa0, *object->block);
        manager_dc8aa0->methods->release(manager_dc8aa0, object->block);
    }
    clearFirst_dc8aa0(object->first);
    clearSecond_dc8aa0(object->second);
    finish_dc8aa0(object);
}
