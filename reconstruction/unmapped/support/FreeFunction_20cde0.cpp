// Source exposure: binary-analysis (pinned image).
// Code origin: original reconstruction from the local listing.
// SPDX-License-Identifier: CC0-1.0
// 0x20cde0 Function20cde0
// Adapted bodies: none.
#include "FreeFunction_20cde0.h"

// Prefer a matching slot, then the first removed slot, then an empty slot.
ProbeKey** Function20cde0(const ProbeTable* table, const ProbeKey* key, const ProbeKey* removed)
{
    ProbeKey** result = nullptr;
    std::uint32_t remaining = table->capacity;
    const std::uint32_t mask = remaining - 1;
    std::uint32_t index = key->low & mask;
    do {
        ProbeKey** firstRemoved = result;
        ProbeKey** slot = &table->slots[index];
        ProbeKey* entry = *slot;
        if (entry) {
            if (entry->tag == key->tag && entry->Value() == key->Value()) {
                remaining = 1;
                result = slot;
            } else if (!result && entry == removed) {
                result = slot;
            }
        } else {
            remaining = 1;
            result = slot;
            if (firstRemoved) {
                result = firstRemoved;
            }
        }
        index = (5 * index + 1) & mask;
    } while (--remaining != 0);
    return result;
}
