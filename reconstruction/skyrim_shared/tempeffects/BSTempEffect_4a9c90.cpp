// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a9c90 BSTempEffect::Function4a9c90
// Adapted bodies: none
#include "BSTempEffect_4a9c90.h"

bool BSTempEffect::Function4a9c90(std::uint32_t a_key)
{
    Entry4a9c90*& held = *reinterpret_cast<Entry4a9c90**>(this);
    bool found = false;
    for (std::uint32_t i = 0; i < g_count4a9c90 && !found; ++i) {
        Entry4a9c90* entry = g_entries4a9c90[i];
        if (entry->key == a_key) {
            Entry4a9c90* old = held;
            if (old != entry) {
                // atomic increment keeps the new entry alive
                _InterlockedIncrement(&entry->refCount);
                held = entry;
                if (old != nullptr) {
                    // atomic decrement releases the replaced entry
                    if (_InterlockedDecrement(&old->refCount) == 0) {
                        old->DeleteThis();
                    }
                }
            }
            Helper203b80_4a9c90(&g_entries4a9c90, i, 1);
            found = true;
        }
    }
    return found;
}
