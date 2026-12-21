// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Part14ae380, unk00: GUESS(low) STANDIN; only the destructor is known, and its size is not
#pragma once

#include <cstdint>

// A member of other classes. Its destructor is called but not reconstructed here (0x14ae380).
class Part14ae380
{
public:
    ~Part14ae380();

    std::uint64_t unk00;  // 00
};
