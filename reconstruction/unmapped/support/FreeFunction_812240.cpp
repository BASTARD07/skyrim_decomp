// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from pinned binary listing.
// SPDX-License-Identifier: CC0-1.0
// 0x812240 Function812240
// Adapted bodies: none
#include "FreeFunction_812240.h"

// Looks up a cached entry under a read lock or builds a temporary fallback object to query.
bool Function812240(
    LookupTable_812240* a_self,
    const KeyHolder_812240* a_keyHolder,
    void* a_arg2,
    void* a_arg3)
{
    ReadLockGuard_812240 guard(a_self->lock30);

    const std::uint32_t key = a_keyHolder->key20;
    std::uint32_t hash;
    ComputeHash_ce2570(&hash, key);

    TableEntry_812240* found = nullptr;
    TableEntry_812240* const entries = a_self->entries28;
    if (entries != nullptr) {
        TableEntry_812240* entry = &entries[(a_self->capacity0C - 1u) & hash];
        if (entry->next10 != nullptr) {
            do {
                if (entry->key00 == key) {
                    found = entry;
                    break;
                }
                entry = entry->next10;
            } while (entry != a_self->sentinel18);
        }
    }

    bool result;
    if (found != nullptr) {
        result = Function8116f0(found->value08, a_arg2, a_arg3);
    } else {
        EntryValue_812240 fallback(a_keyHolder);
        result = Function8116f0(&fallback, a_arg2, a_arg3);
    }
    return result;
}
