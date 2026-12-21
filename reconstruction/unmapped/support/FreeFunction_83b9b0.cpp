// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x83b9b0 Function83b9b0
#include "FreeFunction_83b9b0.h"

// Clears an eight-byte output slot.
void Function83b9b0(void*, std::uint64_t* out)
{
    std::memset(out, 0, sizeof(*out));
}
