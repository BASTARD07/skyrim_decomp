// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// RowIterator_139be60, ClearRows_139b980, RowArray_139be60: GUESS(low) STANDIN
// Erase_139be60, current, items, index, list, first, last, destination, source, tail, item, end, removed, result: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include "FreeFunction_139b980.h"
#include "InlineArray139bae0.h"

// A place in the heap block.
struct RowIterator_139be60
{
    Item139b980* current;
};
static_assert(offsetof(RowIterator_139be60, current) == 0, "Row iterator position");
static_assert(sizeof(RowIterator_139be60) == 8, "Row iterator size");

using RowArray_139be60 = InlineArray139bae0<Item139b980>;
static_assert(offsetof(RowArray_139be60, inlineItems) == 0x20, "Local rows offset");
static_assert(offsetof(RowArray_139be60, count) == 0x18, "Row count offset");

void ClearRows_139b980(RowArray_139be60& list);  // external: 0x139b980

template <>
Item139b980* MoveItems139bae0<Item139b980>(Item139b980* first, Item139b980* last, Item139b980* destination);  // external: 0x138ee20
// Destroys a run of rows in the heap block, one by one.
template <>
inline void HeapItems139bae0<Item139b980>::DestroyRange(Item139b980* item, Item139b980* end)
{
    for (; item != end; ++item) {
        DestroyItem139b980(item);
    }
}

Item139b980* Erase_139be60(RowArray_139be60& list, Item139b980* first, Item139b980* last);  // compared: 0x139be60
