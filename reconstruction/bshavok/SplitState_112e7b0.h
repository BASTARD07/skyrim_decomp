// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IntRange, SplitInput, SplitState: GUESS(low) STANDIN; only what these functions need is declared
// low, high, unk00, begin, end, numSplits, offsets, Split, Convert, Finish, level, isLeaf, numBits, ranges, unk24, numItems, starts, counts: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct IntRange
{
    std::int32_t low;   // 00
    std::int32_t high;  // 04
};

struct SplitInput
{
    std::uint8_t unk00[0x28];  // 00
    std::int32_t begin;        // 28
    std::int32_t end;          // 2C
    std::int32_t numSplits;    // 30
    std::int32_t offsets[4];   // 34
};

// A part of a tree of quantized boxes.
class SplitState
{
public:
    static SplitState Split(const SplitState& a_parent, const SplitInput& a_input, const void* a_quantization);
    void       Convert(const SplitInput& a_input, const void* a_quantization);  // callee at 0x112f150
    void       Finish();                                                        // callee at 0x112ee00

    std::int32_t level;      // 00
    hkBool       isLeaf;     // 04
    std::int32_t numBits;    // 08
    IntRange     ranges[3];  // 0C
    std::int32_t unk24[5];   // 24
    std::int32_t numItems;   // 38
    std::int32_t numSplits;  // 3C
    std::int32_t starts[1];  // 40
    std::int32_t counts[1];  // 44
};
static_assert(sizeof(SplitState) == 0x48, "SplitState size");
