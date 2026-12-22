// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x878920 Function878920
#include "FreeFunction_878920.h"

// Clears a field in the embedded object before forwarding it.
void Function878920(TinyLeafObj878920* self)
{
    TinyLeafSub878920* sub = &self->sub_50;
    sub->field_08 = nullptr;
    FunctionTiny228110(sub);
}
