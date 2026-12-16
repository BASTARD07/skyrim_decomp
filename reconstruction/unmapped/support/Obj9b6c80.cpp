// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x9b6c80 Obj9b6c80::Function9b6c80
// CI hash: 0x9b6c80 ?Function9b6c80@Obj9b6c80@@QEAA_NAEBIAEBUItemPtr9b6c80@@PEA_N@Z
#include "Obj9b6c80.h"

// Stores a counted value under a key in a chained hash table: replaces the value of a key already present,
// else adds an entry and grows the table while there is no room. Always returns true.
bool Obj9b6c80::Function9b6c80(const std::uint32_t& a_key, const ItemPtr9b6c80& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry9b6c80* table = entries;
        if (table != nullptr) {
            Entry9b6c80* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                ConstructEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry9b6c80* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    AssignValue(cursor, a_value);
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry9b6c80* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry9b6c80* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    ConstructEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry9b6c80* prev = home;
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
