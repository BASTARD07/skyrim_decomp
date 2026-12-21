// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x3e2b20 Function3e2b20
#include "FreeFunction_3e2b20.h"

// Conditionally forwards to the trailing object at offset 8.
void Function3e2b20(void* self, void* owner)
{
    void* adjusted = reinterpret_cast<char*>(self) + 8;
    if (adjusted)
        FunctionTinyInitItem(adjusted, owner);
}
