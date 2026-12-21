// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function10ec660: GUESS(low)
// TinyLeafVec16: STANDIN GUESS(low)
#pragma once

#include <cstdint>

// One 16-byte aligned pair, copied as a single vector.
struct alignas(16) TinyLeafVec16
{
    std::uint64_t first;
    std::uint64_t second;
};
static_assert(sizeof(TinyLeafVec16) == 0x10, "TinyLeafVec16 size");

void* Function10ec660(const TinyLeafVec16* src, TinyLeafVec16* dst);
