// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x4c7250 (skyrim_shared/pathfinding/NavMeshInfoMap_4c7250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x293460 Obj293460::Function293460
// CI hash: 0x293460 ?Function293460@Obj293460@@QEAA_NAEBIAEBUValue293460@@PEA_N@Z
#include "Obj293460.h"

// Stores a value under a key in a chained hash table: replaces the value of a key already present,
// else adds an entry and grows the table while there is no room. Always returns true.
bool Obj293460::Function293460(const std::uint32_t& a_key, const Value293460& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry293460* table = entries;
        if (table != nullptr) {
            Entry293460* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry293460* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry293460* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry293460* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry293460* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}
