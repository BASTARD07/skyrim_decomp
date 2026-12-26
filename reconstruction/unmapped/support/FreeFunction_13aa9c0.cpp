// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13aa9c0 Function13aa9c0
#include "FreeFunction_13aa9c0.h"

// Dispatches a moved event to the owner and releases its cleanup callback on exit.
inline void HandleEvent_13aa9c0(Handler_13aa9c0* a_handler, Event_13aa9c0 a_event)
{
    Owner_13aa9c0* owner = a_handler->owner;
    if (a_event.result == 0) {
        if (a_event.header.cleanupCtx->field18 == 0) {
            owner->timer = 0.6f;
            owner->flag.store(true);
        }
    } else {
        SubObj_13aa9c0* sub = owner->sub;
        if (sub != nullptr && sub->VFunc02() == nullptr) {
            owner->sub->field90 = a_event.result;
            Submit_13aa9c0(&owner->sub->field98, 1u, a_event.result, a_event.payload);
        }
    }
}

// Moves the incoming event locally, updates retry state or submits the result payload, and runs event cleanup.
void Function13aa9c0(Handler_13aa9c0* a_handler, Event_13aa9c0* a_event)
{
    HandleEvent_13aa9c0(a_handler, std::move(*a_event));
}
