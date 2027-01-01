// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the body follows the cited sibling and the offsets are the image's.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cbf50 TESObjectCELL::CreateLoadedData
// Adapted bodies: TESObjectCELL::CreateLoadedData follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_4_f4_mbsscraparray-bstarray.cpp:183 (CC0-1.0); its offsets and steps are the pinned image's.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_4_f4_mbsscraparray-bstarray.cpp:183
#include "TESObjectCELL_2cbf50.h"

namespace {
// Handles one reference of the cell in the multi-bound pass of the loaded cell: a live multi-bound base is entered in the cell's
// multi-bound nodes and listed with its parent when it has one.
inline void ProcessMultiBoundReference(TESObjectCELL* a_cell, CellNiPointer<TESObjectREFR> a_ref, CellScrapArray<CellNiPointer<TESObjectREFR>>& a_boundChildren)
{
    if (a_ref && !TestBit(a_ref->formFlags, 5) &&
        (a_ref->objectReference == g_multiBoundBase31df240 || a_ref->objectReference == g_multiBoundBase31df250)) {
        a_cell->AddMultiBoundRef(a_ref->CreateRefHandle(), false);
        if (a_ref->GetMultiBoundRef()) {
            a_boundChildren.Add(a_ref);
        }
    }
}
}

// Makes the data that a cell keeps while it is loaded, enters its multi-bound references, sorts its references into the cell's
// lists and records the encounter zone the loaded data answers with.
void TESObjectCELL::CreateLoadedData()
{
    AutoMemContext context(kCellMemoryContext);
    if (!loadedData) {
        loadedData = new LOADED_CELL_DATA;
    }
    spinLock.Lock();
    CellScrapArray<CellNiPointer<TESObjectREFR>> boundChildren;
    for (std::int32_t i = objectList.GetSize() - 1; i >= 0; --i) {
        ProcessMultiBoundReference(this, objectList[i], boundChildren);
    }
    ActivatingReferenceCollector collector{ this };
    references.ForEach(collector);
    spinLock.Unlock();
    for (std::uint32_t i = 0; i < boundChildren.GetSize(); ++i) {
        CellNiPointer<TESObjectREFR> child(boundChildren[i]);
        if (child) {
            TESObjectREFR* parent = child->GetMultiBoundRef();
            BSMultiBoundNode* childNode = GetMultiBoundNode(GetHandle(child.get()));
            BSMultiBoundNode* parentNode = GetMultiBoundNode(GetHandle(parent));
            if (childNode != parentNode) {
                parentNode->AttachChild(childNode, true);
            }
        }
    }
    if (!(cellFlags & kInteriorFlag) && worldSpace) {
        for (BSSimpleList<TESObjectREFR*>* node = worldSpace->GetCellReferences(this); node && (node->next || node->item); node = node->next) {
            AddMultiBoundRef(GetHandle(node->item), true);
        }
    }
    BGSEncounterZone* zone = extraList.GetEncounterZone();
    if (!zone && !(cellFlags & kInteriorFlag) && worldSpace) {
        zone = worldSpace->encounterZone;
    }
    loadedData->encounterZone = zone;
}
