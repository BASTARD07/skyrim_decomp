// Source exposure: mixed (sibling sources; community headers; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing: the map there is a scatter table, here a table of linked lists
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3023a0 TESObjectREFR::CheckActivateParentLoop
// Adapted bodies: TESObjectREFR::CheckActivateParentLoop, from the file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:605
// CheckActivateParentLoop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMemoryContext, noLoop, context, checked, todo, node, data, parent, parents, current, reference, isChecked: GUESS(low)
#include "TESObjectREFR_3023a0.h"

namespace
{
    constexpr std::uint32_t kMemoryContext = 0x67;  // the allocation context of the check
}

// Whether the activate parents of the reference, and theirs, never lead back to it.
bool TESObjectREFR::CheckActivateParentLoop() const
{
    bool                               noLoop = true;
    AutoMemContext                     context(kMemoryContext);
    BSScrapMap<FormID, bool>           checked(GetThreadScrapHeap(&MemoryManager::Instance(), 0));
    BSSimpleList<const TESObjectREFR*> todo;

    BSSimpleList<REF_ACTIVATE_DATA*>* node = extraList.GetActivateParentList();
    while (node && !node->IsEmpty()) {
        REF_ACTIVATE_DATA* data = node->GetItem();
        node = node->GetNext();
        if (IsInitialized()) {
            const ObjectRefPtr parent(data->hActivateRef);
            if (parent) {
                todo.AddHead(parent.get());
            }
        } else {
            const TESObjectREFR* parent = LookupRefByFormID(data->hActivateRef.handle);
            if (parent) {
                todo.AddHead(parent);
            }
        }
    }

    while (!todo.IsEmpty() && noLoop) {
        const TESObjectREFR* current = todo.GetItem();
        todo.RemoveHead();
        if (current->GetFormID() == GetFormID()) {
            noLoop = false;
        } else {
            checked.SetAt(current->GetFormID(), true);
            BSSimpleList<REF_ACTIVATE_DATA*>* parents = current->extraList.GetActivateParentList();
            while (parents && !parents->IsEmpty()) {
                REF_ACTIVATE_DATA* data = parents->GetItem();
                parents = parents->GetNext();
                const TESObjectREFR* parent;
                if (current->IsInitialized()) {
                    const ObjectRefPtr reference(data->hActivateRef);
                    parent = reference.get();
                } else {
                    parent = LookupRefByFormID(data->hActivateRef.handle);
                }
                if (parent) {
                    bool isChecked = false;
                    if (!checked.GetAt(parent->GetFormID(), isChecked) || !isChecked) {
                        todo.AddHead(parent);
                    }
                }
            }
        }
    }

    checked.clear();
    todo.RemoveAll(nullptr, nullptr);
    return noLoop;
}
