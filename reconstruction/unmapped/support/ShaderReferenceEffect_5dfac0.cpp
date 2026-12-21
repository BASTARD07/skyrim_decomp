// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5dfac0 ShaderReferenceEffect::GetAttachRoot
// Adapted bodies: none
#include "ShaderReferenceEffect_5dfac0.h"

// Returns the target's attach root if present, else nullptr when flag bit 7 is set, otherwise the fallback root.
NiAVObject* ShaderReferenceEffect::GetAttachRoot()
{
    NiAVObject* root = target != nullptr ? target->GetRoot() : nullptr;
    if (root == nullptr && !TestBit_5dfac0(flags130, 7)) {
        root = GetFallbackAttachRoot();
    }
    return root;
}
