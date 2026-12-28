// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_3c39c0.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, after the merged BGSMusicSingleTrack::Function326aa0 (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x55bca0 Function55bca0
// CI hash: 0x55bca0 ?Function55bca0@@YAXAEAV?$BSTArray@USortedEntry55bca0@@VBSTArrayHeapAllocator@@@@AEBUGreaterValue55bca0@@II@Z
// Labels: in the header of this unit.
// Adapted bodies: the sort follows BGSMusicSingleTrack::Function326aa0 and its swap (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp).
#include "FreeFunction_55bca0.h"

// Swaps two entries, each moved as one number of eight bytes, as the swap of BGSMusicSingleTrack::Function326aa0 moves
// its elements as numbers of four.
static void SwapEntries55bca0(BSTArray<SortedEntry55bca0>& a_array, std::uint32_t a_lhs, std::uint32_t a_rhs)
{
    std::uint64_t&      lhs = reinterpret_cast<std::uint64_t&>(a_array[a_lhs]);
    std::uint64_t&      rhs = reinterpret_cast<std::uint64_t&>(a_array[a_rhs]);
    const std::uint64_t temp = lhs;
    lhs = rhs;
    rhs = temp;
}

// Sorts the entries from a_low to a_high, the largest value first. It calls itself for the part before the pivot and loops
// for the part after it.
void Function55bca0(BSTArray<SortedEntry55bca0>& a_array, const GreaterValue55bca0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    while (a_low < a_high) {
        std::uint32_t            low = a_low;
        std::uint32_t            high = a_high;
        const std::uint32_t      pivotIndex = a_low;
        const SortedEntry55bca0* pivot = &a_array[pivotIndex];

        while (low < high) {
            while (low < high && a_compare(*pivot, a_array[high])) {
                --high;
            }
            while (low < high && !a_compare(*pivot, a_array[low])) {
                ++low;
            }
            if (low < high) {
                SwapEntries55bca0(a_array, low, high);
            }
        }

        SwapEntries55bca0(a_array, pivotIndex, high);

        if (high > 0) {
            Function55bca0(a_array, a_compare, a_low, high - 1);
        }
        if (high >= a_array._size - 1) {
            break;
        }
        a_low = high + 1;
    }
}
