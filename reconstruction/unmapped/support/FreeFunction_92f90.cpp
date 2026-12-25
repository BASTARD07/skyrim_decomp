// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92f90 Function92f90
// Adapted bodies: none.
#include "FreeFunction_92f90.h"

// Registers handlers for slot 0x1F on the global target object.
void Function92f90()
{
    Helper_5d0880(&g_target_92f90, 0x1Fu, &Helper_5e6b60, 0u, &Helper_5e6fc0);
}
