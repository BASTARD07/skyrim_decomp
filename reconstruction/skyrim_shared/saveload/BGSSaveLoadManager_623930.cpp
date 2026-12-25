// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x623930 BGSSaveLoadManager::Function623930
// Adapted bodies: none in this file; the headers name their own
#include "BGSSaveLoadManager_623930.h"

// Deletes every save entry in the list, frees the list and resets the list state.
void BGSSaveLoadManager::Function623930(BSTArray<BGSSaveLoadFileEntry*>* a_list)
{
    // NOTE: original tests for an empty list and for empty slots itself.
    if (!a_list->empty()) {
        for (BGSSaveLoadFileEntry*& entry : *a_list) {
            if (entry) {
                delete entry;
            }
        }
    }
    a_list->Clear();
    unk118 = 0;
    saveCount = 0;
}
