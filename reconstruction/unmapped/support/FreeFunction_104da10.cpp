// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x104da10 Function104da10
// Adapted bodies: none.
#include "FreeFunction_104da10.h"

// Release the current link and reconnect any replacement to its owner.
void Function104da10(Context_104da10* context)
{
    auto* owner = context->owner;
    if (!owner) {
        return;
    }
    if (auto* old = owner->link) {
        owner->link = nullptr;
// Only the last reference destroys the link.
        if (_InterlockedExchangeAdd(&old->references, -1) == 1) {
            old->methods->destroy(old);
        }
    }
    auto* link = owner->link;
    if (link && link->owner != owner) {
        link->methods->attach(link, owner);
    }
}
