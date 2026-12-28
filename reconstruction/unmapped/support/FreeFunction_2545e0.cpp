// Source exposure: mixed (the pinned image listing; the included unmapped/support/FreeFunction_2545e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2545e0 Owner_2545e0::~Owner_2545e0
// CI hash: 0x2545e0 ??1Owner_2545e0@@UEAA@XZ
// Cookbook: 0x2545e0 72
// Adapted bodies: none
#include "FreeFunction_2545e0.h"

// Destroys the list nodes and optionally deletes owned items.
Owner_2545e0::~Owner_2545e0()
{
    while (Item_2545e0* item = list08.item00) {
        RemoveListHead_2545e0(list08, nullptr, nullptr);
        if (ownsItems18) {
            delete item;
        }
    }
    count1C = 0;
}
