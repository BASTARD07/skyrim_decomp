// Source exposure: binary-analysis.
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x11696e0 (unmapped/leaves/Unk11696e0_11696e0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Unk8b3de0: GUESS(low)
// Unk8b3de0::Function8b3de0: GUESS(low)
// Unk8b3de0::unkD8: GUESS(low)
// unknown00: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstdint>
#include <cstddef>

class Unk8b3de0
{
public:
    bool Function8b3de0();
    std::uint8_t unknown00[216];
    std::uint32_t unkD8;
};

static_assert(offsetof(Unk8b3de0, unkD8) == 216, "field offset");
