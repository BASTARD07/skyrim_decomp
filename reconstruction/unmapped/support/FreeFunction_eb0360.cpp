// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb0360 Functioneb0360
// Adapted bodies: none.
#include "FreeFunction_eb0360.h"

// Allocate a pool and link each slot to the next slot by index.
void Functioneb0360(Pool_eb0360* pool, std::size_t stride, unsigned char count)
{
    auto* slot = Allocate_eb0360(stride * count, 4);
    pool->data = slot;
    pool->first = 0;
    pool->count = count;
    for (unsigned char index = 0; index != count; slot += stride)
        *slot = ++index;
}
