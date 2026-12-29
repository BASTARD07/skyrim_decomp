// Source exposure: mixed (the pinned image listing; through std/EntryOrder1418f10_141a6d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched 0x138dc70 (reconstruction/unmapped/support/FreeFunction_138dc70.cpp).
// SPDX-License-Identifier: CC0-1.0
// Entry1418f10, unk00, unk48, unkA8, a_other, a_left, a_right: GUESS(low) STANDIN; the two texts and the word are read from the moves and the destructor
// InlineText130c6e0: from unmapped/buffers/InlineText130c6e0.h, labelled there
// Text1270740, Text1270a00: from unmapped/buffers/InlineText130c6e0.cpp, which uses them as tags
// Range1418f10, Range1418f10::first, Range1418f10::limit, Range1418f10::reserved, Range1418f10::count, Range1418f10::local: GUESS(low) STANDIN; what the word before the count holds is not known
// Compare1418f10: GUESS(low) STANDIN; an empty object passed by value to the ordering routine
// Function1418f10, a_range, a_first, a_end, a_count, a_compare, first, end, compare: GUESS(low)
#pragma once

#include <cstddef>

#include "../../std/EntryOrder1418f10_141a6d0.h"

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

void Function1418f10(Range1418f10* a_range);  // compared: 0x1418f10
