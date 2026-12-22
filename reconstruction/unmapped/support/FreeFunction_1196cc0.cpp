// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1196cc0 Function1196cc0
// CI hash: 0x1196cc0 ?Function1196cc0@@YAXPEAUOwner1196cc0@@PEAPEAUItem1196cc0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1196cc0.h"

// Detach and release a present item before clearing its slot.
void Function1196cc0(Owner1196cc0* owner, Item1196cc0** slot)
{
    if (owner && slot) {
        Item1196cc0* item = *slot;
        if (item) {
            detach1196cc0(owner, item);
            release1196cc0(item, owner->allocator, owner->context);
            *slot = nullptr;
        }
    }
}
