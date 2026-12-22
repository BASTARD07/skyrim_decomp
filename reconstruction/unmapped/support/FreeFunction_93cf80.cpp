// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x93cf80 Function93cf80
// Adapted bodies: none.
#include "FreeFunction_93cf80.h"

// Release a managed payload before assigning a type-four value.
void Function93cf80(Value93cf80* value, void* payload)
{
    if (value->IsManaged93cf80()) {
        Release93cf80(value->owner, value, value->payload);
        value->owner = nullptr;
    }
    value->flags = 4;
    value->payload = payload;
}
