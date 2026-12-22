// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x728620 Function728620
// Adapted bodies: none.
#include "FreeFunction_728620.h"

// Clear a matching count and notify the receiver for repeated events.
void Function728620(Owner728620* owner, unsigned char tag, void* receiver)
{
    auto* state = owner->state;
    if (state && tag == state->tag) {
        unsigned count = state->count;
        state->count = 0;
        if (count > 1)
            Notify728620(receiver, g_event728620, 0.0f, true, false);
        owner->state->tag = 0;
    }
}
