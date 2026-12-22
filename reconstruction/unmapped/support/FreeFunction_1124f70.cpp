// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1124f70 Function1124f70
#include "FreeFunction_1124f70.h"

// Forwards a pointer adjusted by a signed byte offset.
void* Function1124f70(void* arg, char* obj)
{
    return FunctionTiny1125010(arg, obj + static_cast<std::int8_t>(obj[5]));
}
