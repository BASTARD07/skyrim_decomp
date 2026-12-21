// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa9c600 Functiona9c600
// Adapted bodies: none
#include "FreeFunction_a9c600.h"

// Flushes remaining buffered bits (1 or 2 bytes) into pendingBuf and clears the bit buffer and count.
void Functiona9c600(BitWriterStatea9c600* a_state)
{
    if (a_state->bitCount > 8) {
        a_state->pendingBuf[a_state->pending++] = static_cast<std::uint8_t>(a_state->bitBuf & 0xFFu);
        a_state->pendingBuf[a_state->pending++] = static_cast<std::uint8_t>((a_state->bitBuf >> 8) & 0xFFu);
    } else if (a_state->bitCount > 0) {
        a_state->pendingBuf[a_state->pending++] = static_cast<std::uint8_t>(a_state->bitBuf & 0xFFu);
    }
    a_state->bitBuf = 0;
    a_state->bitCount = 0;
}
