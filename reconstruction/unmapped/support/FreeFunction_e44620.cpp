// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe44620 Functione44620
// CI hash: 0xe44620 ?Functione44620@@YAXPEAUBuffer_e44620@@_K1@Z
// Adapted bodies: none.
#include "FreeFunction_e44620.h"

// Erase a range of elements and shift any remaining suffix into the gap.
void Functione44620(Buffer_e44620* buffer, std::size_t start, std::size_t count)
{
    if (start >= buffer->size)
        return;

    const auto end = start + count;
    if (end >= buffer->size) {
        buffer->size = start;
        return;
    }

    std::memmove(buffer->data + start, buffer->data + end,
        (buffer->size - start - count) * sizeof(*buffer->data));
    buffer->size -= count;
}
