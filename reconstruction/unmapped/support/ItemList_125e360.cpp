// Source exposure: mixed (this project's unit for 0x1272850; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x125e360 ItemList_125e360::FindLast
#include "ItemList_125e360.h"

// The item with the greatest number above zero, or none.
std::shared_ptr<SharedItem_125e360> ItemList_125e360::FindLast() const
{
    std::shared_ptr<SharedItem_125e360> last;
    std::int64_t                        order = 0;
    for (ItemPlace_125e360 place = items.begin(); place != items.end(); ++place) {
        if (order < (*place)->order) {
            last = *place;
            order = last->order;
        }
    }
    return last;
}
