// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function15b85a0: GUESS(low)
// TinyLeafObj15b85a0: STANDIN GUESS(low)
#pragma once

#include <cstdint>

struct TinyLeafObj15b85a0
{
    std::uint8_t unk_00[0x40008];
    std::uint64_t field_40008;
    std::uint8_t unk_40010[0x1C];
    std::uint32_t field_4002C;
};
static_assert(sizeof(TinyLeafObj15b85a0) == 0x40030, "TinyLeafObj15b85a0 size");

void Function15b85a0(TinyLeafObj15b85a0* self, std::uint32_t value);
