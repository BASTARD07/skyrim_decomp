// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xe331c0 Functione331c0
// Adapted bodies: none
#include "FreeFunction_e331c0.h"

// guess: Return the 8-byte-aligned address following either the compact or full trailing array.
void* Functione331c0(HeaderE331c0* header)
{
    const bool isCompact = (header->flags >> 31) != 0;
    const std::uint32_t count = isCompact ? header->compactCount : header->fullCount;
    const std::uintptr_t base = reinterpret_cast<std::uintptr_t>(
        isCompact ? &header->compactTail : &header->fullTail);
    const std::uintptr_t end = base + static_cast<std::uintptr_t>(count) * 8 + 7;
    return reinterpret_cast<void*>(end & ~std::uintptr_t{ 7 });
}
