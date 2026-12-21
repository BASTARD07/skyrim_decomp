// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xd729b0 Functiond729b0
#include "FreeFunction_d729b0.h"

// Computes a base-adjusted interior pointer.
void* Functiond729b0(TinyLeafObjectd729b0* self)
{
    return reinterpret_cast<char*>(self) - self->offset + 0x5C;
}
