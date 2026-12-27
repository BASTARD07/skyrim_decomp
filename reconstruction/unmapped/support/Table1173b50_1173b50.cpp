// Source exposure: mixed (the pinned image listing; engine names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Table1173b50::Find repeats Function9b7520 of the merged unmapped/support/FreeFunction_9b7520.cpp.
// 0x1173b50 Table1173b50::Find
#include "Table1173b50_1173b50.h"

// Copies the value that belongs to the key; false when there is none.
bool Table1173b50::Find(const std::uint32_t& a_key, Value1173b50& a_value) const
{
    const std::uint32_t hash = HashKey(a_key);
    bool                found = false;
    if (table.entries) {
        const BSTScatterTableKernel<std::uint32_t, Value1173b50>::Entry* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            const std::uint32_t key = a_key;
            do {
                if (entry->key == key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
