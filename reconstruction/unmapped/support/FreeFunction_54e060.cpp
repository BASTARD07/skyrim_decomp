// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54e060 Function54e060
// Adapted bodies: none.
#include "FreeFunction_54e060.h"

// Run one callback per item and clear the active buffer.
void Function54e060(Owner54e060* owner)
{
    for (unsigned i = 0; i < owner->count; ++i) {
        owner->methods->step(owner);
    }

    Buffer54e060& buffer = owner->buffer;
    void* data = buffer.capacity < 0 ? buffer.local : buffer.heap;
    if (data) {
        Clear54e060(&buffer);
        buffer.size = 0;
    }
}
