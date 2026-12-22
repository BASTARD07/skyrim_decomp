// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x12d1470 Function12d1470
#include "FreeFunction_12d1470.h"

// Allocates a block through the global allocator and stores a global address in it.
void* Function12d1470()
{
    void** p = reinterpret_cast<void**>(g_TinyAlloc3356368(0x10));
    *p = &g_TinyVtable1AE1890;
    return p;
}
