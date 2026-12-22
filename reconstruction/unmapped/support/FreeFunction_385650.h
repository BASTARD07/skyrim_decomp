// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function385650, StreamObj385650, HelperEc0670, flags220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamObj385650
{
    std::uint8_t unk00[0x220];  // 00
    std::uint32_t flags220;     // 220
};
static_assert(offsetof(StreamObj385650, flags220) == 0x220, "flags220 offset");

extern std::uint32_t HelperEc0670(std::uint32_t* slot, std::int64_t offset, std::uint32_t mode, std::uint64_t* out);  // external: 0xec0670

void Function385650(StreamObj385650* obj, std::int32_t offset);
