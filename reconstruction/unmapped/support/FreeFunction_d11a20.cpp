// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd11a20 Functiond11a20
// Adapted bodies: none.
#include "FreeFunction_d11a20.h"

// Retain the incoming resource before releasing the old one and copying both payload parts.
void Functiond11a20(Destination_d11a20* dest, const Source_d11a20* source)
{
    auto* resource = *source->resource;
    ++resource->refs;
    auto* old = dest->resource;
    if (--old->refs == 0)
        Release_d11a20(old);
    dest->resource = resource;

    auto* payload = source->payload;
    CopyFirst_d11a20(dest->payload.first, payload->first);
    CopySecond_d11a20(dest->payload.second, payload->second);
}
