// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1cdf0 Functiond1cdf0
// Adapted bodies: none.
#include "FreeFunction_d1cdf0.h"

// Copy the key and retain the incoming resource before releasing the old one.
Entryd1cdf0* Functiond1cdf0(Entryd1cdf0* dest, const Entryd1cdf0* source)
{
    dest->key = source->key;
    if (auto* next = source->resource)
        next->flagsAndRefs = (next->flagsAndRefs + 1) & 0x8fffffff;

    auto* old = dest->resource;
    if (old && (old->flagsAndRefs & 0x03ffffff)) {
        --old->flagsAndRefs;
        Released1cdf0(old);
    }
    dest->resource = source->resource;
    return dest;
}
