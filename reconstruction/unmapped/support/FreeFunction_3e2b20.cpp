// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x3e2b20 Function3e2b20
#include "FreeFunction_3e2b20.h"

// Forwards an adjusted address to the condition initializer.
void Function3e2b20(std::intptr_t address, void* owner)
{
    address += 8;
    if (address != 0)
        FunctionTinyInitItem(reinterpret_cast<void*>(address), owner);
}
