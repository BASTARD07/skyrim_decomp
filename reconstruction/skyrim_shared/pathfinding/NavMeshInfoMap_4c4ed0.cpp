// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing
// 0x4c4ed0 NavMeshInfoMap::Function4c4ed0
// Adapted bodies: none
#include "NavMeshInfoMap_4c4ed0.h"

// Looks up key in the chained table under the read lock; returns the matching
// entry's value, or null when the table is empty, the bucket chain is absent,
// or the key is not present before the sentinel.
void* NavMeshInfoMap::Function4c4ed0(std::uint32_t key)
{
    NavLockGuard guard(&lock);
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce2570(&hash, key);
    if (table.entries) {
        const NavEntry* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return result;
}
