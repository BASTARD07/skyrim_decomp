// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_3c39c0.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, after the merged BGSMusicSingleTrack::Function326aa0 (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp).
// Adapted bodies: the sort follows BGSMusicSingleTrack::Function326aa0 and its swap (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp).
// SortedEntry55bca0, GreaterValue55bca0, SwapEntries55bca0, Function55bca0: GUESS(low) STANDIN
// value, unk04, a_array, a_compare, a_low, a_high, a_lhs, a_rhs, lhs, rhs, low, high, pivot, pivotIndex, temp: GUESS(low)
// BSTArray, _size: from bscore/BSTArray_3c39c0.h, labelled there
#pragma once

#include "../../bscore/BSTArray_3c39c0.h"

// A number to sort by and what goes with it.
struct SortedEntry55bca0
{
    float         value;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SortedEntry55bca0) == 0x8, "SortedEntry55bca0 size");

// Puts the larger value first.
struct GreaterValue55bca0
{
    // Says whether a_lhs has the larger value.
    bool operator()(const SortedEntry55bca0& a_lhs, const SortedEntry55bca0& a_rhs) const { return a_rhs.value < a_lhs.value; }
};

// Swaps two entries, each moved as one number of eight bytes, as the swap of the merged float sort named above moves its
// elements as numbers of four.
inline void SwapEntries55bca0(BSTArray<SortedEntry55bca0>& a_array, std::uint32_t a_lhs, std::uint32_t a_rhs)
{
    std::uint64_t&      lhs = reinterpret_cast<std::uint64_t&>(a_array[a_lhs]);
    std::uint64_t&      rhs = reinterpret_cast<std::uint64_t&>(a_array[a_rhs]);
    const std::uint64_t temp = lhs;
    lhs = rhs;
    rhs = temp;
}

// Sorts the entries from a_low to a_high, the largest value first.
void Function55bca0(BSTArray<SortedEntry55bca0>& a_array, const GreaterValue55bca0& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x55bca0
