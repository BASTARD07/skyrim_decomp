// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31e710 BGSImpactDataSet::Function31e710
// Adapted bodies: none
#include "BGSImpactDataSet_31e710.h"

void* BGSImpactDataSet::Function31e710(void* a_arg)
{
    const std::uint32_t type = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_arg));
    const void* key = BGSMaterialType::GetMaterialType(reinterpret_cast<void*>(type));
    void* result = nullptr;
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(key));
    if (entries) {
        ImpactEntry* entry = &entries[(capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    result = entry->value;
                    break;
                }
                entry = entry->next;
            } while (entry != sentinel && !result);
        }
    }
    return result;
}
