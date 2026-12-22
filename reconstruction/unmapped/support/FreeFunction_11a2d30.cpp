// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a2d30 Function11a2d30
// Adapted bodies: none.
#include "FreeFunction_11a2d30.h"

// Replace owned storage and refresh the active buffer view.
void Function11a2d30(Buffer_11a2d30* buffer, unsigned size)
{
    if (!buffer)
        return;

    if (buffer->storage)
        Release_11a2d30(buffer, buffer->storage);

    buffer->size = size;
    buffer->storage = Allocate_11a2d30(buffer, size);
    buffer->active = buffer->storage;
    buffer->activeSize = static_cast<unsigned>(buffer->size);
}
