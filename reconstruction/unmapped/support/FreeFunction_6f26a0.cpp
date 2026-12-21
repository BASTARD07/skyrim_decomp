// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6f26a0 Function6f26a0
// Adapted bodies: none
#include "FreeFunction_6f26a0.h"

// Deletes the owned 0x18-byte item and clears the owner's pointer when both objects are present.
void Function6f26a0(Holder_6f26a0* a_holder)
{
    Owner_6f26a0* owner = a_holder->owner;
    if (owner != nullptr) {
        Item_6f26a0* item = owner->item;
        if (item != nullptr) {
            owner->item = nullptr;
            delete item;
        }
    }
}
