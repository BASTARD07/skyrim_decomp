// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling; the offsets, the visitors and the order of the steps follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cbf50 TESObjectCELL::CreateLoadedData
// Adapted bodies: TESObjectCELL::CreateLoadedData (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_4_f4_mbsscraparray-bstarray.cpp:183
// TESObjectCELL::CreateLoadedData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2cbf50.h"

// Gives the cell what it keeps while it is loaded: the nodes of its multibound references, each below the node of the reference that
// it lies in, the nodes of the references of other cells that reach into it, and its encounter zone.
void TESObjectCELL::CreateLoadedData()
{
    AutoMemContext context(kCellMemoryContext);
    if (!loadedData) {
        loadedData = new LOADED_CELL_DATA;
    }

    spinLock.Lock(0);
    BSScrapArray<NiPointer<TESObjectREFR>> children;
    const MultiBoundCollector              collectMultiBound = { this, children };
    for (std::int32_t i = objectList.size - 1; i >= 0; --i) {
        collectMultiBound(objectList.data[i]);
    }

    ActivatingReferenceCollector collector = { this };
    references.ForEach(collector);
    spinLock.Unlock();

    for (std::uint32_t i = 0; i < children.size(); ++i) {
        NiPointer<TESObjectREFR> child(children[i]);
        // NOTE: original tests each entry. The collector lists no empty one, but the list itself does not promise that.
        if (child) {
            TESObjectREFR*    parent = child->GetMultiBoundRef();
            BSMultiBoundNode* childNode = GetMultiBoundNode(GetHandle(child));
            BSMultiBoundNode* parentNode = GetMultiBoundNode(GetHandle(parent));
            if (childNode != parentNode) {
                parentNode->AttachChild(childNode, true);
            }
        }
    }

    if (!IsInteriorCell() && worldSpace) {
        for (BSSimpleList<TESObjectREFR*>* entry = worldSpace->GetOverlappedMultiBoundRefs(this); entry && (entry->next || entry->item); entry = entry->next) {
            AddMultiBoundRef(GetHandle(entry->item), true);
        }
    }

    BGSEncounterZone* zone = extraList.GetEncounterZone();
    if (!zone && !IsInteriorCell() && worldSpace) {
        zone = worldSpace->encounterZone;
    }
    loadedData->encounterZone = zone;
}
