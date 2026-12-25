// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92660 Function92660
// Adapted bodies: none.
#include "FreeFunction_92660.h"

// Registers initialization callbacks for effect id 0x2D into global state.
void Function92660()
{
    Helper_5d0880(&g_state_92660, 0x2D, &CallbackA_5c79d0, &CallbackB_5c7720, nullptr);
}
