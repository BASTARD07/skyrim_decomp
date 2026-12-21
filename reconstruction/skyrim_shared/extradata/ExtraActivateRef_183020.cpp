// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x183020 ExtraActivateRef::Function183020
// Adapted bodies: none
#include "ExtraActivateRef_183020.h"
#include "bscore/BSPointerHandleManagerInterface_2f60c0.h"

struct ActivateEntryStand
{
    BSPointerHandle handle;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(ActivateEntryStand) == 0x8, "ActivateEntryStand size");

ActivateEntryStand* ExtraActivateRef::Function183020(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return nullptr;
    }
    BSPointerHandle handle;
    BSPointerHandleManagerInterface::Function2f60c0(reinterpret_cast<HandledObject*>(a_ref), &handle);
    auto* node = &parents._listHead;
    while (node && (node->next || node->item)) {
        ActivateEntryStand* entry = node->item;
        if (entry->handle.value == handle.value) {
            return entry;
        }
        node = node->next;
    }
    return nullptr;
}
