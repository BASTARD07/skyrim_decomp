// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14256d0 Function14256d0
// Adapted bodies: none.
#include "FreeFunction_14256d0.h"

// Cache the first available result and mark it ready.
void Function14256d0(Cache14256d0* cache)
{
    if (!cache->ready && !IsEmpty14256d0(&cache->source)) {
        cache->cached = Fetch14256d0(&cache->source);
        cache->ready = true;
    }
}
