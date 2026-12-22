// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x43f9e0 Function43f9e0
// Adapted bodies: none.
#include "FreeFunction_43f9e0.h"

// Clamp the requested selection to each populated item and check its limit.
void Function43f9e0(List_43f9e0* list, unsigned requested)
{
    for (unsigned i = 0; i < list->count; ++i) {
        auto* selection = list->items[i]->selection;
        if (!selection) {
            continue;
        }
        const unsigned available = selection->available;
        if (available) {
            const unsigned last = available - 1;
            const int index = static_cast<int>(last < requested ? last : requested);
            if (index >= -1 && index < selection->limit) {
                selection->selected = index;
            }
        }
    }
}
