// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, but the sorted range array was recognised from general familiarity with the library (its GRange and GRangeDataArray): the start-plus-length model and the range helpers (Contains, CompareTo, the last-position helper) were first sketched from memory and then checked against the listing, as was the iterator design (owner and index, clamping constructor, empty iterator), and the names TextRange, RangeArray, FindIndex and FindRange were influenced by it; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd92710 GFxEditTextCharacter::RangeArray::FindRange
// Adapted bodies: none
#include "GFxEditTextCharacter_d92710.h"

// Keeps the wanted index between the first and the last range.
inline GFxEditTextCharacter::Iterator::Iterator(RangeArray* array, std::int64_t wanted)
    : owner(array)
{
    if (wanted < 0) {
        index = 0;
    } else if (static_cast<std::size_t>(wanted) >= array->count) {
        index = array->count - 1;
    } else {
        index = wanted;
    }
}

// Finds the index of the range that holds the position.
inline std::size_t GFxEditTextCharacter::RangeArray::FindIndex(std::int64_t position) const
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

// Finds the range that holds the position and returns an iterator to it, or an empty one.
GFxEditTextCharacter::Iterator GFxEditTextCharacter::RangeArray::FindRange(std::int64_t position)
{
    const std::size_t found = FindIndex(position);
    if (found != kNotFound) {
        return Iterator(this, found);
    }
    return Iterator();
}
