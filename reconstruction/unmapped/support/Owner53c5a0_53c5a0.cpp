// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x53c5a0 Owner53c5a0::Function53c5a0
// Adapted bodies: none.
// CI hash: 0x53c5a0 ?Function53c5a0@Owner53c5a0@@QEAAHPEAUTarget53c5a0@@@Z
#include "Owner53c5a0_53c5a0.h"

// guess: with the thread tag set for the call, hands a copy of this value to each of the two slots and returns 1.
int Owner53c5a0::Function53c5a0(Target53c5a0* a_target)
{
    ThreadTagGuard53c5a0 scope(kTagValue53c5a0);
    const Owner53c5a0 value = *this;
    for (int i = 0; i < kSlotCount53c5a0; ++i) {
        Callee53c5a0_53c990(&a_target->slots[i], value);
    }
    return 1;
}
