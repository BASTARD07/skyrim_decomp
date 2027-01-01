// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling; the offsets and the parts that this build does not have follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2cc340 TESObjectCELL::FreeLoadedData
// Adapted bodies: TESObjectCELL::FreeLoadedData (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:841
// TESObjectCELL::FreeLoadedData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2cc340.h"

// Drops what the cell keeps only while it is loaded. A bound that only its node and its reference still hold goes with it, and the cell's
// node leaves the scene.
void TESObjectCELL::FreeLoadedData()
{
    AutoMemContext context(kCellMemoryContext);
    spinLock.Lock(0);
    if (loadedData) {
        loadedData->activatingRefs.RemoveAll(nullptr, nullptr);

        NiTMapItem<ObjectRefHandle, NiPointer<BSMultiBoundNode>>* item = loadedData->multiboundRefMap.GetFirst();
        while (item) {
            NiPointer<BSMultiBoundNode> node;
            ObjectRefHandle             handle;
            loadedData->multiboundRefMap.GetNext(item, handle, node);
            ObjectRefHandlePtr ref(handle);
            if (ref && node && node->multiBound->_refCount == 2) {
                ref->FreeMultiBound();
            }
        }

        if (loadedData->cell3D) {
            Function2cb090();
            if (loadedData->cell3D->parent) {
                loadedData->cell3D->parent->DetachChild2(loadedData->cell3D);
            }
        }
        delete loadedData;
        loadedData = nullptr;
    }
    spinLock.Unlock();
}
