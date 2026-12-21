// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x12fc980 Function12fc980
#include "FreeFunction_12fc980.h"

// Forwards to the embedded sub-object when present.
void* Function12fc980(TinyLeafObj12fc980* self)
{
    char* value = self->field_1A70;
    if (value != nullptr)
        return FunctionTiny1383040(value + 0x760);
    return nullptr;
}
