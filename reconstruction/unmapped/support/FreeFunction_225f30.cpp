// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x225f30 Function225f30
// Adapted bodies: none
#include "FreeFunction_225f30.h"

// Records the current count as matchedIndex when the inner target equals match, then increments count.
void Function225f30(const Owner_225f30* a_owner, State_225f30* a_state)
{
    const Inner_225f30* const inner = a_owner->inner;
    if (inner != nullptr && inner->target != nullptr) {
        if (inner->target == a_state->match) {
            a_state->matchedIndex = a_state->count;
        }
        ++a_state->count;
    }
}
