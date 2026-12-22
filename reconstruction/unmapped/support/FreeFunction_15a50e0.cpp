// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a50e0 Function15a50e0
// Adapted bodies: none.
#include "FreeFunction_15a50e0.h"

// Look up an entry under a guard and substitute a fallback for a missing address.
Entry_15a50e0* Function15a50e0(Table_15a50e0* table, unsigned index)
{
    Guard_15a50e0 guard;
    Entry_15a50e0* base = table->count ? table->entries : nullptr;
// NOTE: An empty table requires index zero to select the fallback.
    Entry_15a50e0* entry = base + index;
    return entry ? entry : Fallback_15a50e0();
}
