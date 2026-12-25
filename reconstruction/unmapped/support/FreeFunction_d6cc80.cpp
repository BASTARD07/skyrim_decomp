// Source exposure: mixed (this project's unit for 0xd81970; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd6cc80 Functiond6cc80
// CI hash: 0xd6cc80 ?Functiond6cc80@@YAXPEAUArray_d6cc80@@PEBUHandle_d6cc80@@@Z
#include "FreeFunction_d6cc80.h"

// guess: appends a handle copy to the array, invoking Helper_d077d0 when the source pointer is non-null.
void Functiond6cc80(Array_d6cc80* self, const Handle_d6cc80* value)
{
    ResizeNoConstruct_d6cc80(self, self->size + 1);
    Handle_d6cc80* slot = &self->data[self->size - 1];
    slot->ptr = value->ptr;
    ++slot->ptr->refCount;
}
