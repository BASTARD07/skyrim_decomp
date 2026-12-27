// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14250a0 Function14250a0
// Adapted bodies: none
#include "FreeFunction_14250a0.h"

// Only the record stride is known. Return its position in the buffer.
std::uint8_t* Function14250a0(std::uint8_t* a_base, std::int32_t a_index)
{
    return a_base + static_cast<std::ptrdiff_t>(a_index) * 0x438;
}
