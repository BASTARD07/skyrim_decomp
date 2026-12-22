// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x604cb0 Function604cb0
// Adapted bodies: none
#include "FreeFunction_604cb0.h"

// When the global flag is clear, invokes Helper604800 with a local self-referenced callable wrapper.
void Function604cb0()
{
    if (g_flag32147a4 == 0u) {
        FuncBox604cb0 box;
        box.active38 = &box.callable00;
        Helper604800(&box);
    }
}
