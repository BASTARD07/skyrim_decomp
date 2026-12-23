// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, but the sorted range array was recognised from general familiarity with the library (its GRange and GRangeDataArray): the start-plus-length model and the range helpers (Contains, CompareTo, the last-position helper) were first sketched from memory and then checked against the listing, and the names TextRange, RangeArray and FindIndex were influenced by it; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, TextRange, TextRange::GetLast, TextRange::Contains, TextRange::CompareTo, TextRange::start, TextRange::length, TextRange::data, RangeArray, RangeArray::ranges, RangeArray::count, kNotFound, position, low, high, middle, order, RangeArray::FindIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holder named after the unit's file only; the function uses its object as a sorted array of text ranges.
class GFxEditTextCharacter
{
public:
    // One stretch of text positions with its attached data.
    struct TextRange
    {
        // The last position inside the range.
        std::int64_t GetLast() const { return start + length - 1; }
        // True when the position is inside the range.
        bool Contains(std::int64_t position) const { return position >= start && position <= GetLast(); }

        // Zero when the position is inside, positive when the range lies after it, negative when before it.
        int CompareTo(std::int64_t position) const
        {
            if (Contains(position)) {
                return 0;
            }
            if (position < start) {
                return static_cast<int>(start - position);
            }
            return static_cast<int>(start + length - 1 - position);
        }

        // 00
        std::int64_t start;
        // 08
        std::int64_t length;
        // 10
        void* data;
    };
    static_assert(sizeof(TextRange) == 0x18, "range stride in the listing");

    struct RangeArray
    {
        static constexpr std::size_t kNotFound = ~static_cast<std::size_t>(0);

        // Index of the range that holds the position, or kNotFound.
        std::size_t FindIndex(std::int64_t position) const;

        // 00
        TextRange* ranges;
        // 08
        std::size_t count;
    };
};
