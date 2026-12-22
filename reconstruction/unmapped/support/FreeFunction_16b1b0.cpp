// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x16b1b0 Function16b1b0
// Adapted bodies: none.
#include "FreeFunction_16b1b0.h"

// Copy the indexed value or the shared default if the table or its storage is missing.
unsigned* Function16b1b0(void* owner, unsigned* result, int index)
{
    auto* table = FindTable16b1b0(owner, 0x73);
    if (table) {
        const unsigned* value = table->values ? &table->values[index] : &g_default16b1b0;
        *result = *value;
        return result;
    }
    *result = g_default16b1b0;
    return result;
}
