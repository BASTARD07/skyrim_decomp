// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x148f3f0 Function148f3f0
// Adapted bodies: none
#include "FreeFunction_148f3f0.h"

// guess: clears the lowest bit of the flag word in a compare-exchange retry loop.
void Function148f3f0(Owner148f3f0* a_self)
{
    std::uint32_t expected;
    do {
        expected = a_self->unk18;
        // Retry loop clears the lowest bit atomically against concurrent writers.
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(
                 reinterpret_cast<volatile long*>(&a_self->unk18),
                 static_cast<long>(expected & 0xFFFFFFFEu),
                 static_cast<long>(expected))) != expected);
}
