// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x993380 Function993380
#include "FreeFunction_993380.h"

// Forwards the embedded object when the flag is set.
void Function993380(TinyLeafObj993380* self)
{
    if (self->field_303FC != 0)
        FunctionTiny2485d0(reinterpret_cast<char*>(self) + 0x40);
}
