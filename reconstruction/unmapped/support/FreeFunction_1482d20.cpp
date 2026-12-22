// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1482d20 Function1482d20
// Adapted bodies: none
#include "FreeFunction_1482d20.h"

// Adjusts the incoming pointer to its primary base for a virtual call, then forwards at +0xF8.
void Function1482d20(std::uint8_t* ptr)
{
    auto* target = static_cast<Target1482d20*>(static_cast<void*>(ptr - 0x120));
    target->Dispatch28(0x200000000000BULL);
    Helper12ed610(ptr + 0xF8);
}
