// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x18d2b0 TESObjectREFR::Function18d2b0
// Adapted bodies: none
#include "TESObjectREFR_18d2b0.h"

// Resolves a_ref's handle once and walks a_list for the entry carrying that same handle.
RefHandleEntry* TESObjectREFR::Function18d2b0(TESObjectREFR* a_ref, RefHandleNode* a_list)
{
    if (a_ref) {
        BSPointerHandle handle;
        BSPointerHandleManagerInterface::Function2f60c0(reinterpret_cast<HandledObject*>(a_ref), &handle);
        RefHandleNode* node = a_list;
        if (node) {
            do {
                RefHandleNode* next = node->next;
                if (!next && !node->item) {
                    break;
                }
                RefHandleEntry* entry = node->item;
                if (entry->handle == handle.value) {
                    return entry;
                }
                node = next;
            } while (node);
        }
    }
    return nullptr;
}
