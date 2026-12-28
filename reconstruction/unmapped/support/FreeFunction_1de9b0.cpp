// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1de9b0 Function1de9b0
// Adapted bodies: none
#include "FreeFunction_1de9b0.h"

// Replaces bits 18-19 of a_self->flags08 with the low two bits of a_value and marks the owning host with flag 8.
void Function1de9b0(SubBase_1de9b0* a_self, std::uint8_t a_value)
{
    a_self->flags08 &= 0xFFF3FFFFu;
    a_self->flags08 |= (static_cast<std::uint32_t>(a_value) & 3u) << 18;
    Host_1de9b0* const host = static_cast<Host_1de9b0*>(a_self);
    if (host) {
        host->MarkChanged_0A(8u);
    }
}
