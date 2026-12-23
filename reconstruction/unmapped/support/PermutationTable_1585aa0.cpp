// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1585aa0 PermutationTable_1585aa0<1>::Seed
// CI hash: 0x1585aa0 ?Seed@?$PermutationTable_1585aa0@$00@@QEAAXI@Z
// 0x1585b00 PermutationTable_1585aa0<2>::Seed
// CI hash: 0x1585b00 ?Seed@?$PermutationTable_1585aa0@$01@@QEAAXI@Z
// Adapted bodies: none.
#include "PermutationTable_1585aa0.h"

// Fills the table with the fixed order, rotated by an amount that the seed decides.
template <int Use>
void PermutationTable_1585aa0<Use>::Seed(std::uint32_t a_seed)
{
    const std::uint32_t shift = (a_seed * 0x5391313du + 0x22fc2945u) >> 24;
    for (std::uint32_t i = 0; i < 256; ++i) {
        permutation[i] = permutation[i + 256] = g_basePermutation_1585aa0[(i + shift) & 0xff];
    }
}

template class PermutationTable_1585aa0<1>;
template class PermutationTable_1585aa0<2>;
