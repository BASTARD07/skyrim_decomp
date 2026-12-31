// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione2b620, PathPacker_e2b620, BitCount_e2b620, SignedBits_e2b620: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathPacker_e2b620
{
    std::uint8_t unk00[0x0C];  // 00
    std::int32_t startX;       // 0C
    std::int32_t startY;       // 10
    std::int32_t endX;         // 14
    std::int32_t endY;         // 18
    std::uint8_t unk1C[0x28];  // 1C
    std::uint8_t moveBits;     // 44
};
static_assert(offsetof(PathPacker_e2b620, startX) == 0x0C, "PathPacker_e2b620::startX offset");
static_assert(offsetof(PathPacker_e2b620, endY) == 0x18, "PathPacker_e2b620::endY offset");
static_assert(offsetof(PathPacker_e2b620, moveBits) == 0x44, "PathPacker_e2b620::moveBits offset");

void Functione2b620(PathPacker_e2b620* a_self, std::int32_t a_x, std::int32_t a_y,
                    std::uint32_t a_nbits);  // compared: 0xe2b620
