// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4505a0 Function4505a0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_4505a0.h"

// Clears the low two tag bits of the member, releases it, and resets the vtable to the base class.
void Function4505a0(Derived_4505a0* a_self)
{
    a_self->~Derived_4505a0();
}
