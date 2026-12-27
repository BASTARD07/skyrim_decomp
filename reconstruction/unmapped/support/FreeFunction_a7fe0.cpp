// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7fe0 Functiona7fe0
// Adapted bodies: none
#include "FreeFunction_a7fe0.h"
#include <new>

// Construct the global instance and register its exit handler.
int Functiona7fe0()
{
    new (&gTarget_324ea28) Singletona7fe0;
    return RegisterAtExit_15a7930(&Cleanup_179d870);
}
