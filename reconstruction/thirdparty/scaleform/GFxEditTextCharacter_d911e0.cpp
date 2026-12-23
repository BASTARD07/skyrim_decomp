// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, but the sorted range array was recognised from general familiarity with the library (its GRange and GRangeDataArray): the start-plus-length model and the range helpers (Contains, CompareTo, the last-position helper) were first sketched from memory and then checked against the listing, and the cursor and the names RangeArray, FindNearestIndex and ExpandRangeAt were influenced by it; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd911e0 GFxEditTextCharacter::RangeArray::ExpandRangeAt
// 0xd91640 GFxEditTextCharacter::RangeArray::FindNearestIndex
// Adapted bodies: none
#include "GFxEditTextCharacter_d911e0.h"

// Lengthens the range that holds or ends at the position, then shifts all later ranges.
void GFxEditTextCharacter::RangeArray::ExpandRangeAt(std::int64_t position, std::int64_t amount)
{
    if (count == 0) {
        return;
    }
    RangeCursor cursor(this, static_cast<std::int64_t>(FindNearestIndex(position)));
    WideTextRange* const range = cursor.GetCurrent();
    if (range && (range->Contains(position) || range->GetEnd() == position)) {
        range->length += amount;
    }
    cursor.Advance();
    for (; !cursor.IsFinished(); cursor.Advance()) {
        ranges[cursor.index].start += amount;
    }
}

// Finds the range that holds the position, or the last one that starts before it.
std::size_t GFxEditTextCharacter::RangeArray::FindNearestIndex(std::int64_t position) const
{
    if (count == 0) {
        return 0;
    }

    std::size_t low = 0;
    std::size_t high = count - 1;
    std::size_t nearest = 0;
    while (low < high && high != kNotFound) {
        const std::size_t middle = (high + low) >> 1;
        const int order = ranges[middle].CompareTo(position);
        if (order == 0) {
            return middle;
        }
        if (order < 0) {
            nearest = low;
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }
    if (low == high && ranges[low].CompareTo(position) == 0) {
        return low;
    }
    while (nearest < high && ranges[nearest + 1].CompareTo(position) < 0) {
        ++nearest;
    }
    return nearest;
}
