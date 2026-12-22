// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x511860 Function511860
#include "FreeFunction_511860.h"

// Releases the stored global object when enabled.
void Function511860(bool flag)
{
    if (!flag)
        return;
    void* value = g_TinyLeafGlobal511860;
    if (value == nullptr)
        return;
    g_TinyLeafGlobal511860 = nullptr;
    FunctionTiny24dc20(value);
}
