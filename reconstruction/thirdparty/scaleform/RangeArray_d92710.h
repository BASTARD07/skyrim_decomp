// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; an F4 sibling helper the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// RangeArray_d92710, Range, Iterator, start, length, unk10, Last, Contains, CompareTo, FindIndex, IteratorAt, a_index, a_array, ranges, size, array, index, lower, upper, middle, order, found: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_9_f4.cpp:291 resembles Contains (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A sorted array of index ranges, each with a payload. Partial view: only what the lookup reads.
struct RangeArray_d92710
{
    struct Range
    {
        // The last index the range holds.
        std::int64_t Last() const { return start + length - 1; }
        // True when the range holds the index.
        bool Contains(std::int64_t a_index) const { return a_index >= start && a_index <= Last(); }

        // Zero when the range holds the index, positive when the range lies after it, negative when before.
        int CompareTo(std::int64_t a_index) const
        {
            if (Contains(a_index)) {
                return 0;
            }
            return a_index < start ? int(start - a_index) : int(Last() - a_index);
        }

        std::int64_t  start;   // 00
        std::uint64_t length;  // 08
        void*         unk10;   // 10, the payload
    };

    // A position in the array; an empty one has no array and the index -1.
    struct Iterator
    {
        // An empty position.
        Iterator() : array(nullptr), index(-1) {}
        // A position in a_array, with the index clamped to the array.
        Iterator(RangeArray_d92710* a_array, std::int64_t a_index) : array(a_array)
        {
            if (a_index < 0) {
                index = 0;
            } else if (std::uint64_t(a_index) >= a_array->size) {
                index = a_array->size - 1;
            } else {
                index = a_index;
            }
        }

        RangeArray_d92710* array;  // 00
        std::int64_t       index;  // 08
    };

    // Binary search for the range that holds the index; -1 when none does.
    std::int64_t FindIndex(std::int64_t a_index) const
    {
        std::uint64_t lower = 0;
        std::uint64_t upper = size - 1;
        while (lower < upper && upper != std::uint64_t(-1)) {
            const std::uint64_t middle = (lower + upper) >> 1;
            const int order = ranges[middle].CompareTo(a_index);
            if (order == 0) {
                return middle;
            }
            if (order < 0) {
                lower = middle + 1;
            } else {
                upper = middle - 1;
            }
        }
        if (lower == upper && ranges[lower].CompareTo(a_index) == 0) {
            return lower;
        }
        return -1;
    }

    Iterator IteratorAt(std::int64_t a_index);  // compared: 0xd92710

    Range*        ranges;  // 00
    std::uint64_t size;    // 08
};
static_assert(sizeof(RangeArray_d92710::Range) == 0x18, "three words per range");
