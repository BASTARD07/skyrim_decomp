// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d8b70 Function1d8b70
// Adapted bodies: none.
#include "FreeFunction_1d8b70.h"

// Appends a_item to a_self->items if non-null and not already present, reallocating under memory context 0x65.
void Function1d8b70(List_1d8b70* a_self, Item_1d8b70* a_item)
{
    MemScope_1d8b70 scope(0x65);
    if (!a_item) {
        return;
    }
    bool found = false;
    for (std::uint32_t i = 0; i < a_self->count && !found; ++i) {
        found = (a_self->items[i] == a_item);
    }
    if (!found) {
        Item_1d8b70** const next = new Item_1d8b70*[a_self->count + 1];
        for (std::uint32_t i = 0; i < a_self->count; ++i) {
            next[i] = a_self->items[i];
        }
        next[a_self->count] = a_item;
        delete[] a_self->items;
        a_self->items = next;
        ++a_self->count;
    }
}
