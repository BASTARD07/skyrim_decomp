// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147f070 Function147f070
// Adapted bodies: none
#include "FreeFunction_147f070.h"

// Obtains 0x18 bytes from the allocator pointer and placement-constructs a Derived147f070 copy.
Derived147f070* Function147f070(const Payload147f070* a_payload)
{
    Derived147f070* mem = static_cast<Derived147f070*>(gAlloc147f070(sizeof(Derived147f070)));
    return ::new (mem) Derived147f070(*a_payload);
}
