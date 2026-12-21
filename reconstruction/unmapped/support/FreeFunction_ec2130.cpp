// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0xec2130 Functionec2130
// Adapted bodies: none
#include "FreeFunction_ec2130.h"

// Invokes the imported callback for each element when the referenced array pointer is non-null.
void Functionec2130(const ItemHolderec2130* holder)
{
    ItemArrayec2130* array = holder->array;
    if (array) {
        for (std::uint32_t i = 0; i < array->size; ++i) {
            Callbackec2130(array->items[i]);
        }
    }
}
