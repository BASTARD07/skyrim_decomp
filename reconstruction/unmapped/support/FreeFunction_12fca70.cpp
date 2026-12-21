// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x12fca70 Function12fca70
#include "FreeFunction_12fca70.h"

// Forwards to the embedded sub-object when present.
void* Function12fca70(TinyLeafObj12fca70* self)
{
    char* value = self->field_1A70;
    if (value != nullptr)
        return FunctionTiny1383500(value + 0x760);
    return nullptr;
}
