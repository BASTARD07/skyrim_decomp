// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; Element1477010.h and GrowthAllocator.h, which carry their own credits).
// Code origin: original reconstruction from the pinned image listing.
// 0x126f3f0 Function126f3f0
// CI hash: 0x126f3f0 ?Function126f3f0@@YAPEAUBuffer126f3f0@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_126f3f0.h"

#include <new>

// Empties the list and copies the other: its vector, and the items in place when the vector holds none.
Buffer126f3f0* Function126f3f0(Buffer126f3f0* destination, const Buffer126f3f0* source)
{
    Reset126f3f0(destination);
    destination->heap = source->heap;
    if (source->heap.empty()) {
        for (std::size_t i = 0; i < source->count; ++i) {
            ::new (static_cast<void*>(&destination->local[i])) Element1477010(source->local[i]);
        }
    }
    destination->count = source->count;
    return destination;
}
