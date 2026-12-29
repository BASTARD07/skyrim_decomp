// Source exposure: mixed (community declarations; CrashLogger PDB names; the 2013 symbol map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f0380 TESObjectREFR::Function2f0380
// Adapted bodies: none
#include "TESObjectREFR_2f0380.h"

// Makes the multibound and the occlusion shape of the reference follow its primitive, place and rotation.
void TESObjectREFR::Function2f0380()
{
    BGSPrimitive* primitive = extraList.GetPrimitive();
    if (primitive && extraList.GetMultibound() && primitive->type != BGSPrimitive::kSphere) {
        extraList.SetMultiBound(nullptr);

        BSMultiBoundShape* shape = primitive->MakeMultiBoundShape(data.angle);
        shape->SetCenter(data.location);
        if (shape->GetType() == 2) {
            NiMatrix3 rotation;
            GetRotationMatrix(rotation);
            static_cast<BSMultiBoundOBB*>(shape)->rotation = rotation;
        }

        NiPointer<BSMultiBound> multiBound(extraList.GetMultibound());
        if (!multiBound) {
            multiBound = new BSMultiBound();
            extraList.SetMultiBound(multiBound.get());
        }
        multiBound->data = shape;
    }

    if (BSOcclusionShape* occlusion = extraList.GetOcclusionShape()) {
        occlusion->SetTranslation(data.location);
        NiMatrix3 rotation;
        GetRotationMatrix(rotation);
        occlusion->SetRotation(rotation);
    }
}
