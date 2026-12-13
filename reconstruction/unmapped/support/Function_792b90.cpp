// Source exposure: mixed. This unit: matched repository source and automated local comparison with the pinned build. Inherited through its template chain: community headers and the pinned image listing (0x325110), and the BSCRC32 declaration, included from Function_32c680.h.
// Code origin: generated from the matched 0x32c680 (unmapped/support/Function_32c680), which was stamped from the matched 0x325110 (bsaudio/BGSMusicPaletteTrack_325110), an original reconstruction from the pinned image listing: source copied, names replaced by placeholders. The inline buffer size and the entries offset come from operand differences found by automated local comparison with the pinned build; no listing was read for this instance.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: table insertion and inline entry helpers from repository unit 0x32c680 with the layout changes described above.
// Labels: v2
// 0x792b90 Function_792b90::Function792b90
// CI hash: 0x792b90 ?Function792b90@Function_792b90@@QEAA_NAEBIAEB_KPEA_N@Z
#include "Function_792b90.h"

// Insert into the table, replacing the value when the key is already present.
bool Function_792b90::Function792b90(const std::uint32_t& a_key, const std::uint64_t& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry792b90* table = entries;
        if (table != nullptr) {
            Entry792b90* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry792b90* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry792b90* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry792b90* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry792b90* prev = home;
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
