// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a2380 Function4a2380
// Adapted bodies: none
#include "FreeFunction_4a2380.h"

// Zeroes ptr00 and destroys inner10.
void Function4a2380(Obj4a2380* a_obj) noexcept
{
    a_obj->ptr00 = 0u;
    a_obj->inner10.~Sub4a2380();
}
