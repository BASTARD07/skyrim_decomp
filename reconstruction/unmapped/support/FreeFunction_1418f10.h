// Source exposure: mixed (the pinned image listing; through unmapped/buffers/InlineText130c6e0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x138dc70 (reconstruction/unmapped/support/FreeFunction_138dc70.cpp).
// SPDX-License-Identifier: CC0-1.0
// Entry1418f10, unk00, unk48, unkA8, a_other, a_left, a_right: GUESS(low) STANDIN; the two texts and the word are read from the moves and the destructor
// InlineText130c6e0: from unmapped/buffers/InlineText130c6e0.h, labelled there
// Text1270740, Text1270a00: from unmapped/buffers/InlineText130c6e0.cpp, which uses them as tags
// Range1418f10, Range1418f10::first, Range1418f10::limit, Range1418f10::reserved, Range1418f10::count, Range1418f10::local: GUESS(low) STANDIN; what the word before the count holds is not known
// Compare1418f10: GUESS(low) STANDIN; an empty object passed by value to the ordering routine
// Function1418f10, a_range, a_first, a_end, a_count, a_compare, first, end, compare: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText130c6e0.h"

struct Text1270740;
struct Text1270a00;

extern template InlineText130c6e0<0x27, Text1270740>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x130c6e0
extern template InlineText130c6e0<0x3F, Text1270a00>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x137c470

// Two texts and a word.
struct Entry1418f10
{
    Entry1418f10(Entry1418f10&&) = default;
    // Takes over another entry.
    Entry1418f10& operator=(Entry1418f10&& a_other) noexcept;  // callee at 0x141af80

    InlineText130c6e0<0x27, Text1270740> unk00;  // 00
    InlineText130c6e0<0x3F, Text1270a00> unk48;  // 48
    std::uint16_t                        unkA8;  // A8
};
static_assert(sizeof(Entry1418f10) == 0xB0, "Entry1418f10 size");

// Entries that are kept outside, or in place while the outside range is empty.
struct Range1418f10
{
    Entry1418f10* first;     // 00
    Entry1418f10* limit;     // 08
    std::size_t   reserved;  // 10
    std::size_t   count;     // 18
    Entry1418f10  local[1];  // 20
};
static_assert(offsetof(Range1418f10, count) == 0x18, "Range1418f10::count offset");
static_assert(offsetof(Range1418f10, local) == 0x20, "Range1418f10::local offset");

// The order the entries are sorted by.
struct Compare1418f10
{
    // True when the first entry goes before the second one.
    bool operator()(const Entry1418f10& a_left, const Entry1418f10& a_right) const;
};

// noinline: own body at 0x14190f0; the image calls it out of line
template <>
Entry1418f10* std::_Insertion_sort_unchecked<Entry1418f10*, Compare1418f10>(Entry1418f10*, Entry1418f10* const, Compare1418f10);
// noinline: own body at 0x141a1e0; the image calls it out of line
template <>
void std::_Pop_heap_hole_by_index<Entry1418f10*, Entry1418f10, Compare1418f10>(
    Entry1418f10*, std::ptrdiff_t, std::ptrdiff_t, Entry1418f10&&, Compare1418f10);

void Function1418f10(Range1418f10* a_range);  // compared: 0x1418f10
