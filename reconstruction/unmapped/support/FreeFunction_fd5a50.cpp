// Source exposure: binary-analysis (pinned image).
// Code origin: adapted from Function20cde0 in this change, checked against this function's listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfd5a50 Functionfd5a50
// Adapted bodies: Function20cde0, reconstruction/unmapped/support/FreeFunction_20cde0.cpp, same change, CC0-1.0.
#include "FreeFunction_fd5a50.h"

// Prefer a matching slot, then the first removed slot, then an empty slot.
ProbeKey** Functionfd5a50(const ProbeTable* table, const ProbeKey* key, const ProbeKey* removed)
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
