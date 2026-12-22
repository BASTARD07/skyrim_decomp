// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec8c90 Functionec8c90
// Adapted bodies: none.
#include "FreeFunction_ec8c90.h"

// Refresh the entry and copy its tagged value when available.
bool Functionec8c90(Entryec8c90* entry, Valuesec8c90* output)
{
    const bool result = Refreshec8c90(&g_registryec8c90->table, entry, &entry->values);
    if (const auto* values = entry->values) {
        output->tag = values->tag;
        const auto value = (static_cast<unsigned long long>(values->high) << 32) | values->low;
        output->low = static_cast<unsigned>(value);
        output->high = static_cast<unsigned>(value >> 32);
    }
    return result;
}
