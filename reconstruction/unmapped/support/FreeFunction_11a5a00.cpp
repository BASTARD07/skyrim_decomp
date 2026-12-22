// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a5a00 Function11a5a00
// Adapted bodies: none
#include "FreeFunction_11a5a00.h"

#include <new>

// Placement-constructs an Obj11a5a00 with a_bits and its derived bit mask.
Obj11a5a00* Function11a5a00(Obj11a5a00* a_out, std::uint64_t a_bits)
{
    return ::new (a_out) Obj11a5a00(a_bits);
}
