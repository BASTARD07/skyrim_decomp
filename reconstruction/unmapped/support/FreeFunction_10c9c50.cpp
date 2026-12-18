// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10c9c50 Function10c9c50
// Adapted bodies: none
#include "FreeFunction_10c9c50.h"

#include <cstring>

// guess: seeds the object with the shared data pointer and a default 16-byte block, then returns the object.
Target10c9c50* Function10c9c50(Target10c9c50* a_self)
{
    std::memcpy(a_self->unk50, &g_mask1a92d80, 16);
    a_self->unk00 = &g_blob1a92d08;
    return a_self;
}
