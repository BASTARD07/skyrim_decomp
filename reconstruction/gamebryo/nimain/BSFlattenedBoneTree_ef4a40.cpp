// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef4a40 BSFlattenedBoneTree::Functionef4a40
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef4a40.h"

// Functionef4a40: GUESS(low); likely bone index lookup by name key, read from listing
std::int32_t BSFlattenedBoneTree::Functionef4a40(const void* a_key)
{
    std::int32_t result = -1;
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, *reinterpret_cast<const std::uint64_t*>(a_key));

    if (hashMapEntries) {
        BoneLookupEntry* entry = &hashMapEntries[(hashMapCapacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == *reinterpret_cast<const std::uint64_t*>(a_key)) {
                    if (entry->value >= 0) {
                        if (entry->value < static_cast<std::int32_t>(boneIndexLimit)) {
                            result = entry->value;
                        }
                    }
                    return result;
                }
                entry = entry->next;
            } while (entry != hashMapSentinel);
        }
    }

    return result;
}
