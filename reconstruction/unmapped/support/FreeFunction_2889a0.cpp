// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2889a0 Function2889a0
// Adapted bodies: none.
#include "FreeFunction_2889a0.h"

// Check the two registry slots before searching the shared entries.
bool Function2889a0(void* const* entry)
{
    bool found = *entry == GetRegistry_2889a0()->first || *entry == GetRegistry_2889a0()->second;
    for (unsigned i = 0; i < 10; ++i) {
        if (found)
            break;
        found = *entry == g_entries_2889a0[i];
    }
    return found;
}
