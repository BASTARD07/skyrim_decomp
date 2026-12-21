// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona9c600, BitWriterStatea9c600, pendingBuf, pending, bitBuf, bitCount, unk000, unk018, unk02C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BitWriterStatea9c600
{
    std::uint8_t unk000[0x10];     // 0000
    std::uint8_t* pendingBuf;      // 0010
    std::uint8_t unk018[0x10];     // 0018
    std::uint32_t pending;         // 0028
    std::uint8_t unk02C[0x16E4];   // 002C
    std::uint16_t bitBuf;          // 1710
    std::uint8_t unk1712[0x02];    // 1712
    std::int32_t bitCount;         // 1714
};
static_assert(offsetof(BitWriterStatea9c600, pendingBuf) == 0x10, "BitWriterStatea9c600::pendingBuf offset");
static_assert(offsetof(BitWriterStatea9c600, pending) == 0x28, "BitWriterStatea9c600::pending offset");
static_assert(offsetof(BitWriterStatea9c600, bitBuf) == 0x1710, "BitWriterStatea9c600::bitBuf offset");
static_assert(offsetof(BitWriterStatea9c600, bitCount) == 0x1714, "BitWriterStatea9c600::bitCount offset");

void Functiona9c600(BitWriterStatea9c600* a_state);  // compared: 0xa9c600
