// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f100 Function10f100
// Adapted bodies: none.
#include "FreeFunction_10f100.h"

// Obtains storage for a_count 32-byte elements, saturating the byte count on overflow.
void* Function10f100(void*, std::size_t a_count)
{
    const std::size_t kMaxCount = static_cast<std::size_t>(-1) / 32;
    std::size_t bytes = a_count * 32;
    if (a_count > kMaxCount) {
        bytes = static_cast<std::size_t>(-1);
    }
    return GetBuffer10EC50(bytes);
}
