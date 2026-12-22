// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926ce0 Function926ce0
// CI hash: 0x926ce0 ?Function926ce0@@YAXPEAUView926ce0@@@Z
// Adapted bodies: none.
#include "FreeFunction_926ce0.h"

// Load the selected entry when available, using the fallback if primary selection is disabled.
void Function926ce0(View926ce0* view)
{
    if (view->count926ce0 <= 0) {
        return;
    }

    auto* list = view->list926ce0;
    unsigned index;
    if (!list->selection926ce0) {
        if (view->options926ce0->enabled926ce0) {
            index = list->primary926ce0;
        } else {
            fallback926ce0(manager926ce0, list);
            return;
        }
    } else {
        index = list->alternate926ce0;
        if (index == UINT32_MAX) {
            return;
        }
    }

    load926ce0(manager926ce0, list->entries926ce0[index].item926ce0);
}
