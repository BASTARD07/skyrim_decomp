// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner244d40, unk00, unk08, kFiller244d40: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

class Owner244d40
{
public:
    // Fills both words with the pattern that marks unset memory.
    Owner244d40();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
