// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x244d40 (unmapped/support/Owner244d40_244d40): source copied, the class name replaced.
// Owner42a1d0, unk00, unk08, kFiller42a1d0: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

class Owner42a1d0
{
public:
    // Fills both words with the pattern that marks unset memory.
    Owner42a1d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
