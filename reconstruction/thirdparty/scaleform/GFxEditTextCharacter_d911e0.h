// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no SDK source was opened, but the sorted range array was recognised from general familiarity with the library (its GRange and GRangeDataArray): the start-plus-length model and the range helpers (Contains, CompareTo, the last-position helper) were first sketched from memory and then checked against the listing, and the cursor and the names RangeArray, FindNearestIndex and ExpandRangeAt were influenced by it; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, WideTextRange, WideTextRange::GetLast, WideTextRange::Contains, WideTextRange::CompareTo, WideTextRange::start, WideTextRange::length, WideTextRange::data, RangeArray, RangeArray::ranges, RangeArray::count, kNotFound, position, low, high, middle, order, WideTextRange::unk18, RangeArray::FindNearestIndex, nearest, WideTextRange::GetEnd, RangeArray::ExpandRangeAt, amount, range, RangeCursor, RangeCursor::IsFinished, RangeCursor::GetCurrent, RangeCursor::Advance, RangeCursor::owner, RangeCursor::index, wantedIndex, cursor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holder named after the unit's file only; the function uses its object as a sorted array of text ranges.
class GFxEditTextCharacter
{
public:
    // One stretch of text positions with its attached data; 0x20 bytes, where the TextRange of the
    // 0xd914f0, 0xd917d0 and 0xd92710 units has 0x18.
    struct WideTextRange
    {
        // The position just after the range.
        std::int64_t GetEnd() const { return start + length; }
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
        std::uint64_t unk18;
    };
    static_assert(sizeof(WideTextRange) == 0x20, "range stride in the listing");

    struct RangeArray
    {
        static constexpr std::size_t kNotFound = ~static_cast<std::size_t>(0);

        // Index of the range that holds the position, or of the last one before it.
        std::size_t FindNearestIndex(std::int64_t position) const;

        // Lengthens the range at the position and moves every later range by the same amount.
        void ExpandRangeAt(std::int64_t position, std::int64_t amount);

        // 00
        WideTextRange* ranges;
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
        WideTextRange* GetCurrent() const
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
