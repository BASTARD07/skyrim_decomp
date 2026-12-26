// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Range_d76000, Functiond76000, unk20, unk24: GUESS(low) STANDIN; the original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

class Range_d76000
{
public:
    std::int32_t Functiond76000() const;  // compared: 0xd76000

    std::uint8_t unk00[0x20];  // 00
    // volatile: guess: the function loads it into a register of its own, then subtracts
    volatile std::int32_t unk20;  // 20
    // volatile: guess: loaded before unk20 instead of being subtracted from memory
    volatile std::int32_t unk24;  // 24
};
static_assert(offsetof(Range_d76000, unk20) == 0x20, "Range_d76000::unk20 offset");
