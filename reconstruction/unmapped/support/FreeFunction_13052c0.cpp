// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13052c0 Function13052c0
// Adapted bodies: none
#include "FreeFunction_13052c0.h"

std::uint32_t Function13052c0(Obj13052c0* a_self)
{
    SharedLockGuard13052c0 guard(&a_self->lock);
    return a_self->field148;
}
