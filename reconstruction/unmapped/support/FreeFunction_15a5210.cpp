// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a5210 Function15a5210
// Adapted bodies: none.
#include "FreeFunction_15a5210.h"

// Read the indexed value within a paired scope, returning zero for a missing entry.
unsigned Function15a5210(const Table15a5210* table, unsigned index)
{
    Scope15a5210 scope;
    Begin15a5210(&scope);
    auto* base = table->count ? table->entries : nullptr;
// NOTE: An empty table requires index zero to preserve the null entry.
    auto address = reinterpret_cast<std::uintptr_t>(base) + index * sizeof(Entry15a5210);
    auto* entry = reinterpret_cast<const Entry15a5210*>(address);
    unsigned result = entry ? entry->value : 0;
    End15a5210(&scope);
    return result;
}
