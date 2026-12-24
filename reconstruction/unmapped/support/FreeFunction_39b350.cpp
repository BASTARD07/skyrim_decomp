// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x39b350 Function39b350
// Adapted bodies: none.
#include "FreeFunction_39b350.h"

// Removes and deletes a_item from a_self's array, releasing the backing buffer when the array becomes empty.
void Function39b350(Container_39b350* a_self, Item_39b350* a_item)
{
    if (a_self->count18 == 0u) {
        return;
    }

    bool          notFound = true;
    std::uint32_t idx = 0u;
    while (idx < a_self->count18 && notFound) {
        notFound = (a_item != a_self->data10[idx]);
        ++idx;
    }

    if (notFound) {
        return;
    }

    for (; idx < a_self->count18; ++idx) {
        a_self->data10[idx - 1u] = a_self->data10[idx];
    }

    delete a_item;

    if (--a_self->count18 == 0u) {
        FreeBuffer_39b350(a_self->data10);
        a_self->data10 = nullptr;
    }
}
