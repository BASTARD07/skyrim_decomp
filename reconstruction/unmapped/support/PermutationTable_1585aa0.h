// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PermutationTable_1585aa0, Seed, a_seed, permutation, unk000, g_basePermutation_1585aa0: GUESS(low); a noise permutation table that is filled from a seed
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// The fixed order of the 256 byte values that every seed starts from.
extern const std::uint8_t g_basePermutation_1585aa0[];

// Partial view of PermutationTable_1585aa0: the table that the seeding writes, which starts at 0x110.
template <int Use>
class PermutationTable_1585aa0
{
public:
    void Seed(std::uint32_t a_seed);

    std::uint8_t unk000[0x110];       // 000
    std::uint8_t permutation[0x200];  // 110, the 256 entries twice, so that a sum of two entries needs no wrapping
};
