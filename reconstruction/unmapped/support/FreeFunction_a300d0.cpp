// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xa300d0 Functiona300d0
#include "FreeFunction_a300d0.h"

// Reports whether the delegated call returns a non-negative result.
bool Functiona300d0(void* unused1, void* unused2, void* a, void* b)
{
    (void)unused1;
    (void)unused2;
    return FunctionTiny320140(a, b) >= 0;
}
