// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1442c00 Function1442c00
// Adapted bodies: none
#include "FreeFunction_1442c00.h"

// Destroys each element in [a_begin, a_end) by releasing its embedded buffer.
void Function1442c00(void* a_unused, Elem1442c00* a_begin, Elem1442c00* a_end)
{
    (void)a_unused;
    for (Elem1442c00* cur = a_begin; cur != a_end; ++cur) {
        if (cur) {
            cur->~Elem1442c00();
        }
    }
}
