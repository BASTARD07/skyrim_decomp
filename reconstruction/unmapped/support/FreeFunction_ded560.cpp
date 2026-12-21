// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xded560 Functionded560
// Adapted bodies: none
#include "FreeFunction_ded560.h"

#include <cstring>

// Resets the main 0x640-byte buffer and its two trailing scalar fields.
void Sub_ded560::Reset()
{
    field640 = 0;
    field648 = 0;
    std::memset(buffer, 0, sizeof(buffer));
}

// Clears the main 0x640-byte buffer, two scalar fields, and the trailing 32-byte block.
void Functionded560(State_ded560* a_state)
{
    a_state->sub.Reset();
    std::memset(a_state->tail665, 0, sizeof(a_state->tail665));
}
