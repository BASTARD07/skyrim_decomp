// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; offsets, types and the map from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d94b0 TESObjectCELL::AddEmittanceRef
// Adapted bodies: TESObjectCELL::AddEmittanceRef (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_1_f4.cpp:901
// TESObjectCELL::AddEmittanceRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectCELL_2d94b0.h"

// Registers a reference with a loaded cell for emittance. A light is stored with its 3D. Any other reference takes the colour of its
// emittance source, or the static colour of the sky, and is stored under the source so that a later change of that colour reaches it.
void TESObjectCELL::AddEmittanceRef(ObjectRefHandle a_ref)
{
    AutoMemContext     context(kCellMemoryContext);
    ObjectRefHandlePtr ref(a_ref);
    if (!loadedData || !ref || !ref->Get3D2()) {
        return;
    }

    if (ref->GetObjectReference()->formType == kLightForm) {
        loadedData->emittanceLightRefMap.SetAt(a_ref, ref->Get3D2());
    } else {
        TESForm* source = ref->GetEmittanceSource();
        NiColor* color = nullptr;
        bool     saveSource = true;
        if (source) {
            switch (source->formType) {
            case kLightForm:
                color = &static_cast<TESObjectLIGH*>(source)->emittanceColor;
                break;
            case kRegionForm:
                color = &static_cast<TESRegion*>(source)->emittanceColor;
                break;
            }
        }
        if (ref->IsSkyStaticRef()) {
            color = &Sky::GetSingleton()->skyColor[Sky::kStaticColor];
            saveSource = false;
            Sky::GetSingleton()->AddSkyStaticRef(a_ref);
        }
        if (color) {
            Function14ebfd0(ref->Get3D2(), color);
            if (saveSource) {
                loadedData->emittanceSourceRefMap.SetAt(source, a_ref);
            }
        }
    }
}
