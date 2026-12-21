// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305b10 Function1305b10
// Adapted bodies: none
#include "FreeFunction_1305b10.h"

// Returns true if the state object at root+0x1A70 exists with flagB958 set and flagB959 clear.
bool Function1305b10()
{
    return Function12fc5f0()->inner1A70.IsReady();
}
