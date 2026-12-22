// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a5070 Function15a5070
// Adapted bodies: none.
#include "FreeFunction_15a5070.h"

// Read the indexed value under a guard and return zero for a missing entry.
float Function15a5070(const Table15a5070* table, unsigned index)
{
    Guard15a5070 guard;
    Enter15a5070(&guard);
    Entry15a5070* base = table->count ? table->entries : nullptr;
// NOTE: An empty table requires index zero to select the null fallback.
    Entry15a5070* entry = base + index;
    float result = entry ? entry->value : 0.0f;
    Leave15a5070(&guard);
    return result;
}
