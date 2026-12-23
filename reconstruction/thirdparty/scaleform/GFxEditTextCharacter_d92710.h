// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, though the range array's shape and some guessed names follow general familiarity with the library; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, TextRange, TextRange::GetLast, TextRange::Contains, TextRange::CompareTo, TextRange::start, TextRange::length, TextRange::data, RangeArray, RangeArray::ranges, RangeArray::count, kNotFound, position, low, high, middle, order, RangeArray::FindIndex, RangeArray::FindRange, Iterator, Iterator::owner, Iterator::index, found, wanted: GUESS(low)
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
        std::int64_t GetLast() const { return start - 1 + length; }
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
            return static_cast<int>(start - 1 + (length - position));
        }

        // 00
        std::int64_t start;
        // 08
        std::int64_t length;
        // 10
        void* data;
    };
    static_assert(sizeof(TextRange) == 0x18, "range stride in the listing");

    struct RangeArray;

    // A place in a range array; one with no owner points nowhere.
    struct Iterator
    {
        Iterator() : owner(nullptr), index(-1) {}
        // Keeps the index within the array.
        Iterator(RangeArray* array, std::int64_t wanted);

        // 00
        RangeArray* owner;
        // 08
        std::int64_t index;
    };

    struct RangeArray
    {
        static constexpr std::size_t kNotFound = ~static_cast<std::size_t>(0);

        // Index of the range that holds the position, or kNotFound.
        std::size_t FindIndex(std::int64_t position) const;
        // The same search, handed back as an iterator.
        Iterator FindRange(std::int64_t position);

        // 00
        TextRange* ranges;
        // 08
        std::size_t count;
    };
};
