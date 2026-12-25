// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f9000 Function13f9000
// Adapted bodies: none
#include "FreeFunction_13f9000.h"

// Builds an empty entry in a_place.
void Function13f9000(void*, Entry13f9000* a_place)
{
    new (a_place) Entry13f9000();
}
