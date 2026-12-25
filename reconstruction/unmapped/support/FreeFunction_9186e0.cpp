// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x9186e0 Function9186e0
#include "FreeFunction_9186e0.h"

#include <new>

// Binary-searches a sorted item array using the comparator and inserts a_item at the resulting position, transferring ptr00.
void Function9186e0(ItemArray_9186e0* a_array, Item_9186e0& a_item, CompareFn_9186e0 a_cmp)
{
    const std::uint32_t index = a_array->FindInsertIndex(a_item, a_cmp);
    if (index != 0xFFFFFFFFu && a_array->OpenSlot(index)) {
        ::new (&a_array->data[index]) Item_9186e0(a_item);
    }
}
