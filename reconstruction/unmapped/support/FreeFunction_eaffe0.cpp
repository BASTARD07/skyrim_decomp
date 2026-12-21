// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaffe0 Functioneaffe0
// Adapted bodies: none
#include "FreeFunction_eaffe0.h"

// Queries the host object for an identifier, caches it, sets mode to 2, and returns the cached identifier.
std::uint32_t Functioneaffe0(DisplayObjState* a_self)
{
    a_self->cachedId = a_self->host->GetHostId(a_self);
    a_self->mode = 2;
    return a_self->cachedId;
}
