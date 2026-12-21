// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Part1390aa0, unk00: GUESS(low) STANDIN; only the destructor is known, and its size is not
#pragma once

#include <cstdint>

// A member of other classes. Its destructor is called but not reconstructed here (0x1390aa0).
class Part1390aa0
{
public:
    ~Part1390aa0();

    std::uint64_t unk00;  // 00
};
