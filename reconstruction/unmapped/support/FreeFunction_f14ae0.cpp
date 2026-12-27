// Source exposure: mixed (names, declarations and the body from the sibling decompilation, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, rewritten after the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_3_f2.cpp:7
// 0xf14ae0 Functionf14ae0
// CI hash: 0xf14ae0 ?Functionf14ae0@@YAXPEAUIndexSorter_f14ae0@@HH@Z
// Labels: in the header of this unit.
// Adapted bodies: Functionf14ae0, from src/f4staging/f4blk_141bd0000_3_f2.cpp (0x141bd3460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_f14ae0.h"

// 0xf14ae0
// Quicksort of the index array by value, largest value first; the pivot leaves a hole that the two scans fill.
void Functionf14ae0(IndexSorter_f14ae0* sorter, int begin, int end)
{
    std::uint32_t left = begin;
    std::uint32_t right = end;
    for (;;) {
        int lo = left;
        int hi = right;
        std::uint16_t pivot = sorter->indexes[left];
        float pivotValue = sorter->values[pivot];
        while (static_cast<int>(left) < static_cast<int>(right)) {
            while (pivotValue >= sorter->values[sorter->indexes[right]] && static_cast<int>(left) < static_cast<int>(right)) {
                --right;
            }
            if (left != right) {
                sorter->indexes[left] = sorter->indexes[right];
                ++left;
            }
            while (pivotValue <= sorter->values[sorter->indexes[left]] && static_cast<int>(left) < static_cast<int>(right)) {
                ++left;
            }
            if (left != right) {
                sorter->indexes[right] = sorter->indexes[left];
                --right;
            }
        }
        sorter->indexes[left] = pivot;
        right = hi;
        if (lo < static_cast<int>(left)) {
            Functionf14ae0(sorter, lo, left - 1);
        }
        if (hi <= static_cast<int>(left)) {
            return;
        }
        ++left;
    }
}
