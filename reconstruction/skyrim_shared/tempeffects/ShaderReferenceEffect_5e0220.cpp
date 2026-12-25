// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the model loop at the end of the cited New Vegas constructor; types, offsets, order and calls corrected from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/magic/magicshaderhiteffect.cpp:1155
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:401
// 0x5e0220 ShaderReferenceEffect::Function5e0220
// Adapted bodies: ShaderReferenceEffect::Function5e0220, from the model loop of the cited New Vegas constructor (CC0-1.0)
#include "ShaderReferenceEffect_5e0220.h"

// Requests every addon model of the effect shader and keeps those the model database accepted.
void ShaderReferenceEffect::Function5e0220()
{
    if (effectData && effectData->GetAddonModels()) {
        const BSSimpleList<BGSDebrisData*>* node = effectData->GetAddonModels()->GetData();
        while (node && !node->IsEmpty()) {
            ModelHandle handle;
            if (RequestModel2(node->GetItem()->fileName, handle, ArgsType()) == kNoError) {
                modelRequests.Add(static_cast<ModelHandle&&>(handle));
            }
            node = node->GetNext();
        }
    }
}
