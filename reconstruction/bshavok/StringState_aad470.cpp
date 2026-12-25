// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StringState_aad470::StringState_aad470.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaad470 StringState_aad470::StringState_aad470
// CI hash: 0xaad470 ??0StringState_aad470@@QEAA@PEAX00_K11@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:709
// Adapted bodies: StringState_aad470::StringState_aad470.
#include "StringState_aad470.h"

// Starts with an empty text in the buffer and fills it from the arguments. The highest bit of the capacity marks memory that is not to be freed.
StringState_aad470::StringState_aad470(void* a_first, void* a_second, void* a_third, std::uint64_t a_fourth, std::uint64_t a_fifth, std::uint64_t a_sixth)
    : data(buffer), size(0), capacity(0x80000000u | sizeof(buffer))
{
    data[size++] = 0;
    Initialize(a_first, a_second, a_third, a_fourth, a_fifth, a_sixth);
}
