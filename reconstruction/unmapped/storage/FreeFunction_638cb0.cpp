// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FlushBucket_638cb0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x638cb0 FlushBucket_638cb0
// CI hash: 0x638cb0 ?FlushBucket_638cb0@@YAXPEAUPendingBucket_638cb0@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_o2.cpp:844
// Adapted bodies: FlushBucket_638cb0.
#include "FreeFunction_638cb0.h"

// Handles the pending entries of a bucket and sets its two other counts to the count of its entries.
void FlushBucket_638cb0(PendingBucket_638cb0* a_buckets, int a_bucket)
{
    const int key = a_bucket;
    PendingBucket_638cb0* slot = &a_buckets[a_bucket];
    PendingEntry_638cb0* entry = slot->entries;
    if (entry) {
        for (std::uint32_t remaining = slot->count; remaining != 0;) {
            --remaining;
            if (entry->pending) {
                FlushEntry_638cb0(key, entry->first, entry->second);
                entry->pending = nullptr;
            }
            ++entry;
        }
    } else {
        slot->count = 0;
    }
    slot->flushed = slot->count;
    slot->total = slot->count;
}
