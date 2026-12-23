// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, though the range array's shape and some guessed names follow general familiarity with the library; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, TextRange, TextRange::GetLast, TextRange::Contains, TextRange::CompareTo, TextRange::start, TextRange::length, TextRange::data, RangeArray, RangeArray::ranges, RangeArray::count, kNotFound, position, low, high, middle, order, TextRange::unk18, RangeArray::FindNearestIndex, nearest, TextRange::GetEnd, RangeArray::ExpandRangeAt, amount, range, RangeCursor, RangeCursor::IsFinished, RangeCursor::GetCurrent, RangeCursor::Advance, RangeCursor::owner, RangeCursor::index, wantedIndex, cursor: GUESS(low)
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
        std::int64_t GetEnd() const { return start + length; }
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
        std::uint64_t unk18;
    };
    static_assert(sizeof(TextRange) == 0x20, "range stride in the listing");

    struct RangeArray
    {
        static constexpr std::size_t kNotFound = ~static_cast<std::size_t>(0);

        // Index of the range that holds the position, or of the last one before it.
        std::size_t FindNearestIndex(std::int64_t position) const;

        // Lengthens the range at the position and moves every later range by the same amount.
        void ExpandRangeAt(std::int64_t position, std::int64_t amount);

        // 00
        TextRange* ranges;
        // 08
        std::size_t count;
    };

    // A place in the sorted array of ranges.
    class RangeCursor
    {
    public:
        // Starts at the given index, kept inside the array.
        RangeCursor(RangeArray* owner, std::int64_t wantedIndex) : owner(owner)
        {
            if (wantedIndex < 0) {
                index = 0;
            } else if (static_cast<std::size_t>(wantedIndex) >= owner->count) {
                index = static_cast<std::int64_t>(owner->count) - 1;
            } else {
                index = wantedIndex;
            }
        }

        // True when the cursor is outside the array.
        bool IsFinished() const { return index < 0 || static_cast<std::size_t>(index) >= owner->count; }

        // The range under the cursor, or null past the end.
        TextRange* GetCurrent() const
        {
            return index < static_cast<std::int64_t>(owner->count) ? &owner->ranges[index] : nullptr;
        }

        // Steps to the next range unless the cursor is already past the end.
        void Advance()
        {
            if (index < static_cast<std::int64_t>(owner->count)) {
                ++index;
            }
        }

        // 00
        RangeArray* owner;
        // 08
        std::int64_t index;
    };
};
