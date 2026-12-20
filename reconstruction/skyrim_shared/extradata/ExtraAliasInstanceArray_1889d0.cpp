// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1889d0 ExtraAliasInstanceArray::Function1889d0
// Adapted bodies: none
#include "ExtraAliasInstanceArray_1889d0.h"

std::uint32_t ExtraAliasInstanceArray::Function1889d0(const void* a_key) const
{
    ReadGuard guard(const_cast<MutexRW&>(lock));
    std::uint32_t result = 0xFFFFFFFF;
    if (aliases.size != 0) {
        for (AliasEntry** it = aliases.data; it != aliases.data + aliases.size; ++it) {
            AliasEntry* entry = *it;
            if (entry != nullptr && entry->key == a_key) {
                result = entry->inst->aliasID;
                if (result != 0xFFFFFFFF) {
                    break;
                }
            }
        }
    }
    return result;
}
