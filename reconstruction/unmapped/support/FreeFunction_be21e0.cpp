// Source exposure: binary-analysis (the pinned image listing and a merged unit of main).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x326aa0 (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp) and written from the pinned image listing.
// Labels: FreeFunction_be21e0.h.
// 0xbe21e0 QuickSort_be21e0
// CI hash: 0xbe21e0 ?QuickSort_be21e0@@YAXAEAUSortArray_be21e0@@AEBUSortCompare_be21e0@@II@Z
// Adapted bodies: the partition and recursion of the compared body, from the merged unit 0x326aa0 (skyrim_shared/forms/BGSMusicSingleTrack_326aa0.cpp)
#include "FreeFunction_be21e0.h"

// Exchanges two elements of the array, each as one 64-bit number.
static void SwapEntries_be21e0(SortArray_be21e0& a_array, std::uint32_t a_first, std::uint32_t a_second)
{
    std::uint64_t& first = reinterpret_cast<std::uint64_t&>(a_array[a_first]);
    std::uint64_t& second = reinterpret_cast<std::uint64_t&>(a_array[a_second]);
    const std::uint64_t temp = first;
    first = second;
    second = temp;
}

// Sorts the elements from a_low to a_high around the first of them, then each side.
void QuickSort_be21e0(SortArray_be21e0& a_array, const SortCompare_be21e0& a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    while (a_low < a_high) {
        std::uint32_t i = a_low;
        std::uint32_t j = a_high;
        const SortEntry_be21e0* pivot = &a_array[a_low];

        while (i < j) {
            while (i < j && !a_compare(*pivot, a_array[j])) {
                --j;
            }
            while (i < j && a_compare(*pivot, a_array[i])) {
                ++i;
            }
            if (i < j) {
                SwapEntries_be21e0(a_array, i, j);
            }
        }

        SwapEntries_be21e0(a_array, a_low, j);

        if (j > 0) {
            QuickSort_be21e0(a_array, a_compare, a_low, j - 1);
        }
        if (j >= a_array.size - 1) {
            break;
        }
        a_low = j + 1;
    }
}
