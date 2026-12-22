// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a5d80 Function11a5d80
// Adapted bodies: none
#include "FreeFunction_11a5d80.h"

// Stores a_bits and its bitmask (1 << a_bits) - 1, initializes member10, and returns a_self.
Obj11a5d80* Function11a5d80(Obj11a5d80* a_self, std::uint64_t a_bits)
{
    a_self->value00 = a_bits;
    a_self->mask08 = (std::uint64_t{ 1 } << a_bits) - 1;
    a_self->member10.Init1190fe0();
    return a_self;
}
