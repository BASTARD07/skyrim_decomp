// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x57c4e0 Function57c4e0
#include "FreeFunction_57c4e0.h"

// Creates two objects, links the table address into the first and registers the second.
void Function57c4e0()
{
    TinyLeafObj57c4e0* first = reinterpret_cast<TinyLeafObj57c4e0*>(FunctionTiny1598EF0());
    first->field_100 = &g_Tiny57D680;
    void* second = FunctionTiny1598EF0();
    FunctionTiny1599430(second);
}
