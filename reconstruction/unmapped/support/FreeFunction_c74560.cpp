// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xc74560 Functionc74560
#include "FreeFunction_c74560.h"

// Returns the high 32 bits of a 64-bit value.
std::uint32_t Functionc74560(void* unused, std::uint64_t value)
{
    (void)unused;
    return static_cast<std::uint32_t>(value >> 32);
}
