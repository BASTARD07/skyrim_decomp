// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1609360 Function1609360
// CI hash: 0x1609360 ?Function1609360@@YAXPEAUOwner_1609360@@PEAUItem_1609360@@@Z
// Adapted bodies: none.
#include "FreeFunction_1609360.h"

// Notify the newly selected item and append it to the owner list.
void Function1609360(Owner_1609360* owner, Item_1609360* item)
{
    auto* selected = item;
    owner->current = item;
    item->table->attach(item, owner);
    auto& list = owner->items;
    if (list.limit != list.end) {
        *list.end = item;
        ++list.end;
    } else {
        Grow_1609360(&list, list.end, &selected);
    }
}
