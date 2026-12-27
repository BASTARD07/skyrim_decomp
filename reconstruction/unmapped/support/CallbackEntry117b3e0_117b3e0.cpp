// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x117b3e0 CallbackEntry117b3e0::Clear
#include "CallbackEntry117b3e0_117b3e0.h"

// Destroys what the slot holds and marks it empty.
void CallbackEntry117b3e0::Clear()
{
    node.~CallbackNode117b3e0();
    next = kEmpty;
}
