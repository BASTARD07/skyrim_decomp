// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond48340, Objd48340, bytes08, alt10, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Objd48340
{
    std::uint8_t unk00[0x8];
    // One byte with the sign as a mark, then a pair of bytes at 09 and, after a gap, another pair at 11.
    std::uint8_t bytes08[0xB];  // 08
};

static_assert(offsetof(Objd48340, bytes08) == 0x8, "bytes08 offset");

std::uint16_t Functiond48340(const Objd48340* a_obj);  // compared: 0xd48340
