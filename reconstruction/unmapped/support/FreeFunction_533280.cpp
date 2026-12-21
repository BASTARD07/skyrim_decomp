// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x533280 Function533280
// Adapted bodies: none
#include "FreeFunction_533280.h"

// Returns the index of the first item matching a_id in the selected group's array, or 0xFFFFFFFF if not found.
std::uint32_t Function533280(const Holder533280* a_self, std::uint32_t a_group, std::uint32_t a_id)
{
    Table533280* table = a_self->table;
    std::uint32_t result = 0xFFFFFFFFu;
    Array533280* items = table->groups[static_cast<std::size_t>(a_group)].items;

    for (std::uint32_t index = 0; index < items->size && result == 0xFFFFFFFFu; ++index) {
        if (items->data[index].id == a_id) {
            result = index;
        }
    }

    return result;
}
