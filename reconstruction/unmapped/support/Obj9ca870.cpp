// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9ca870 Obj9ca870::Function9ca870
// CI hash: 0x9ca870 ?Function9ca870@Obj9ca870@@QEAA_NAEBIAEBUItemPtr9ca870@@PEA_N@Z
#include "Obj9ca870.h"

// Stores a counted value under a key in a chained hash table: replaces the value of a key already present,
// else adds an entry and grows the table while there is no room. Always returns true.
bool Obj9ca870::Function9ca870(const std::uint32_t& a_key, const ItemPtr9ca870& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry9ca870* table = entries;
        if (table != nullptr) {
            Entry9ca870* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                ConstructEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry9ca870* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    AssignValue(cursor, a_value);
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry9ca870* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry9ca870* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    ConstructEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry9ca870* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    ConstructEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}
