// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31e680 BGSImpactDataSet::Function31e680
// Adapted bodies: none
#include "BGSImpactDataSet_31e680.h"

void* BGSImpactDataSet::Function31e680(const void* a_key)
{
    void* result = nullptr;
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
    if (entries) {
        ImpactEntry* entry = &entries[(capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    result = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != sentinel && !result);
        }
    }
    return result;
}
