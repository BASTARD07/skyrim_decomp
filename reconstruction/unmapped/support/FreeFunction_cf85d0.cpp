// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf85d0 Functioncf85d0
// Adapted bodies: none.
#include "FreeFunction_cf85d0.h"

// Apply data directly or resolve the destination through its owner first.
void Functioncf85d0(void** key, void* destination, void* data, unsigned char mode)
{
    if (mode) {
        auto* owner = Resolvecf85d0(destination, *key);
        if (!owner)
            return;
        destination = &owner->slot;
        if (!destination)
            return;
    }
    Applycf85d0(destination, *key, data, mode);
}
