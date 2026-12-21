// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x8f2cc0 Function8f2cc0
#include "FreeFunction_8f2cc0.h"

// Clears a four-byte output slot when present.
void Function8f2cc0(void*, std::uint32_t* out)
{
    if (out)
        std::memset(out, 0, sizeof(*out));
}
