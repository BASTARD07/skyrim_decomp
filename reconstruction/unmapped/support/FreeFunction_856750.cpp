// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x856750 Function856750
// Adapted bodies: none
#include "FreeFunction_856750.h"

// Returns true if elapsed time is not at least the threshold (including NaN), if flag07 is set and flag0a clear, or if nested flags match the mask.
bool Function856750(const State_856750* a_state)
{
    bool result = false;
    if (!(gCurrentTime_856750 - a_state->timestamp >= gThreshold_856750)) {
        result = true;
    } else if (a_state->flag07 && !a_state->flag0a) {
        result = true;
    } else if ((a_state->sub98->sub18->flags & gMask_856750) > 0) {
        result = true;
    }
    return result;
}
