// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xec1cc0 Functionec1cc0
// Adapted bodies: none
#include "FreeFunction_ec1cc0.h"

// Returns true when the entry is null or g_checkFn_ec1cc0 returns zero for the indexed item.
bool Functionec1cc0(Tableec1cc0* a_self, std::uint32_t a_index, std::uint32_t a_subIndex)
{
    Entryec1cc0* entry = a_self->entries[a_index];
    if (entry != nullptr) {
        void** items = entry->items;
        const std::size_t sub = a_subIndex;
        return g_checkFn_ec1cc0(items[sub], nullptr) == 0;
    }
    return true;
}
