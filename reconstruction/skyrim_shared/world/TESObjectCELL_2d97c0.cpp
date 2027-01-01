// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; offsets, types and the two maps from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d97c0 TESObjectCELL::RemoveEmittanceRef
// Adapted bodies: TESObjectCELL::RemoveEmittanceRef (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_1_f4.cpp:1085
// TESObjectCELL::RemoveEmittanceRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2d97c0.h"

// Takes a reference out of what the loaded cell keeps for emittance: a static of the sky out of the sky's list, a light out of the map
// of lights, any other reference out of the map of emittance sources.
void TESObjectCELL::RemoveEmittanceRef(ObjectRefHandle a_ref)
{
    AutoMemContext     context(kCellMemoryContext);
    ObjectRefHandlePtr ref(a_ref);
    if (loadedData && ref) {
        if (ref->IsSkyStaticRef()) {
            Sky::GetSingleton()->RemoveSkyStaticRef(a_ref);
        } else if (ref->GetObjectReference()->formType == kLightForm) {
            loadedData->emittanceLightRefMap.RemoveAt(a_ref);
        } else {
            TESForm* source = ref->GetEmittanceSource();
            if (source) {
                loadedData->emittanceSourceRefMap.RemoveAt(source);
            }
        }
    }
}
