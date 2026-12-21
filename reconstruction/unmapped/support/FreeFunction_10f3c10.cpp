// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x10f3c10 Function10f3c10
#include "FreeFunction_10f3c10.h"

// Reads one of two converted floats from the helper.
float Function10f3c10(void* self)
{
    float values[2];
    FunctionTiny10f3c70(self, &values[0], &values[1]);
    return values[0];
}
