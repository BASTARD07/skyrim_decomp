// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13054e0 Function13054e0
// Adapted bodies: none
#include "FreeFunction_13054e0.h"

// Locks a_obj's embedded lock and returns the 32-bit value at offset 0x14C.
std::int32_t Function13054e0(Obj13054e0* a_obj)
{
    LockGuard13054e0 guard(&a_obj->lock);
    return a_obj->value;
}
