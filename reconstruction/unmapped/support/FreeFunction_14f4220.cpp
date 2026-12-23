// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x14f4220 Function14f4220
// Adapted bodies: none.

#include "FreeFunction_14f4220.h"

// Shuts down and deletes all non-null items in the first 0x9F slots of a_owner->arr28, then clears the array.
void Function14f4220(Owner_14f4220* a_owner)
{
    // NOTE: original function does not check a_owner or a_owner->arr28.items00 for null.
    for (std::int32_t i = 0; i < 0x9F; ++i) {
        Item_14f4220* item = a_owner->arr28.items00[static_cast<std::uint32_t>(i)];
        if (item) {
            item->Shutdown_14f4220();
            delete item;
            a_owner->arr28.ClearAt_14f4220(static_cast<std::uint32_t>(i));
        }
    }
    a_owner->arr28.RemoveAll_14f4220();
}
