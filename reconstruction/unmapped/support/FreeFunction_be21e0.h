// Source exposure: binary-analysis (the pinned image listing and a merged unit of main).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x326aa0 (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp) and written from the pinned image listing.
// QuickSort_be21e0, SortEntry_be21e0, SortArray_be21e0, SortCompare_be21e0, key, value, data, capacity, unk0C, size: GUESS(low); offsets are from the image
// a_index, a_array, a_compare, a_low, a_high, a_lhs, a_rhs, a_first, a_second, SwapEntries_be21e0, i, j, pivot, temp, first, second: GUESS(low)
// Adapted bodies: the partition and recursion of the compared body, from the merged unit 0x326aa0 (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

// One element: the number it is ordered by and what belongs to it.
struct SortEntry_be21e0
{
    float         key;    // 00; the number the element is ordered by
    std::uint32_t value;  // 04
};
static_assert(sizeof(SortEntry_be21e0) == sizeof(std::uint64_t), "SortEntry_be21e0 size");

struct SortArray_be21e0
{
    // The element at a_index.
    SortEntry_be21e0& operator[](std::uint32_t a_index) { return data[a_index]; }

    SortEntry_be21e0* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10
};
static_assert(offsetof(SortArray_be21e0, size) == 0x10, "SortArray_be21e0::size offset");

// Orders by falling key.
struct SortCompare_be21e0
{
    // Whether a_lhs does not come after a_rhs.
    bool operator()(const SortEntry_be21e0& a_lhs, const SortEntry_be21e0& a_rhs) const { return a_lhs.key >= a_rhs.key; }
};

void QuickSort_be21e0(SortArray_be21e0& a_array, const SortCompare_be21e0& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0xbe21e0
