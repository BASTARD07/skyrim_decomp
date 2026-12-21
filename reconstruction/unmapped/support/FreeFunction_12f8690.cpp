// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f8690 Function12f8690
// Adapted bodies: none
#include "FreeFunction_12f8690.h"

#include <new>

// Obtains a 0x18-byte node via g_memFn12f8690 and initializes its vtable and two pointers.
Node12f8690* Function12f8690(void* const* a_first, void* const* a_second)
{
    return new (g_memFn12f8690(sizeof(Node12f8690))) Node12f8690(*a_first, *a_second);
}
