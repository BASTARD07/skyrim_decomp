// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Part141d410, unk00: GUESS(low) STANDIN; only the destructor is known, and its size is not
#pragma once

#include <cstdint>

// A member of other classes. Its destructor is called but not reconstructed here (0x141d410).
class Part141d410
{
public:
    ~Part141d410();

    std::uint64_t unk00;  // 00
};
