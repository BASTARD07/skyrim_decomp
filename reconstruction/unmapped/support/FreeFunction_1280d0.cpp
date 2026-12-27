// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1280d0 Function1280d0
// CI hash: 0x1280d0 ?Function1280d0@@YAPEAURegistry_1280d0@@PEAU1@@Z
#include "FreeFunction_1280d0.h"

// Deletes every stored item, empties the tree and deletes the registry; the tree's destructor frees the head node.
// NOTE: original returns the old address of the registry it has just deleted.
Registry_1280d0* Function1280d0(Registry_1280d0* registry)
{
    for (Iterator_1280d0 it = { registry->items.head->left }; it.node != registry->items.head; it.Advance()) {
        Item_1280d0* item = it.node->value;
        if (item) {
            item->Discard();
            delete item;
        }
    }
    registry->items.Clear();
    delete registry;
    return registry;
}
