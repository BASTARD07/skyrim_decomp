// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, but the sorted range array was recognised from general familiarity with the library (its GRange and GRangeDataArray): the start-plus-length model and the range helpers (Contains, CompareTo, the last-position helper) were first sketched from memory and then checked against the listing, and the names TextRange, RangeArray and FindIndex were influenced by it; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd917d0 GFxEditTextCharacter::RangeArray::FindIndex
// Adapted bodies: none
#include "GFxEditTextCharacter_d917d0.h"

// Finds the range that holds the position.
std::size_t GFxEditTextCharacter::RangeArray::FindIndex(std::int64_t position) const
{
    std::size_t low = 0;
    std::size_t high = count - 1;
    while (low < high && high != kNotFound) {
        const std::size_t middle = (high + low) >> 1;
        const int order = ranges[middle].CompareTo(position);
        if (order == 0) {
            return middle;
        }
        if (order < 0) {
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }
    if (low == high && ranges[low].CompareTo(position) == 0) {
        return low;
    }
    return kNotFound;
}
