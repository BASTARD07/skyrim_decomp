// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body, which was read before the code was written; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_b_o2.cpp:649
// 0x14e7640 BSShaderProperty::~BSShaderProperty
// Adapted bodies: ~BSShaderProperty has the steps of the cited sibling body (CC0-1.0); RenderPassArray::Clear and the first step follow Function14e77f0 and DoClearRenderPasses of the merged unit bsshader/BSShaderProperty
#include "BSShaderProperty_14e7640.h"

// Gives every pass back and forgets them.
inline void BSShaderProperty::RenderPassArray::Clear()
{
    for (BSRenderPass* pass = head; pass;) {
        BSRenderPass* next = pass->next;
        pass->ClearRenderPass();
        pass = next;
    }
    head = nullptr;
}

// Drops the render passes and hands the material back to its manager; the members release the rest.
BSShaderProperty::~BSShaderProperty()
{
    renderPassList.Clear();
    lastRenderPassState = INT_MAX;

    BSShaderMaterial* const oldMaterial = material;
    material = nullptr;
    if (oldMaterial) {
        g_shaderMaterialManager->ReleaseMaterial(oldMaterial);
    }
    lightData = nullptr;
}
