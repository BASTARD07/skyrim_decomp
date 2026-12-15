// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x279fa0 TESObjectACTI::GetBGSKeyword_140224370
// CI hash: 0x279fa0 ?GetBGSKeyword_140224370@TESObjectACTI@@QEAAPEAXXZ
// Adapted bodies: none
#include "TESObjectACTI_279fa0.h"

// Walks the bucket chain of the form id and returns its stored value.
void* TESObjectACTI::GetBGSKeyword_140224370()
{
    const std::uint32_t id = formID;
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce2570(&hash, id);
    FormTable279fa0& table = gFormTable279fa0;
    if (table.entries) {
        const FormTableEntry279fa0* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == id) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return result;
}
