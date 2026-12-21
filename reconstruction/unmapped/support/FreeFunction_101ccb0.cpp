// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x101ccb0 Function101ccb0
// Adapted bodies: none
#include "FreeFunction_101ccb0.h"

std::uint32_t* Function101ccb0(const Table101ccb0* a_self, std::uint64_t a_key, std::uint8_t a_flag)
{
    return &a_self->Find(a_key, a_flag)->field10;
}
