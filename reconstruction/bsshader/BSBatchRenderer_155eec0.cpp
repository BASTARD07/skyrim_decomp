// Source exposure: mixed (pinned-image analysis and community-generated names and layouts, Fallout 3 sibling guard in the draft).
// Code origin: reconstructed from local observations with the shared allocation context guard.
// Adapted bodies: none in this file. The allocation context guard is in bscore/AutoMemContext.h, credited there.
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit; the guard is in bscore/AutoMemContext.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation context guard in the draft, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation context guard in the draft, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, RegisterPassSorted, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, BSShaderProperty, BSShaderMaterial, passes, validPassBits, renderPass, shaderProperty, passGroupNext, material, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GetMaterial, renderMemoryContext: GUESS(low)
// 0x155eec0 BSBatchRenderer::RegisterPassSorted
#include "BSBatchRenderer_155eec0.h"
#include "../bscore/AutoMemContext.h"

// Insert a render pass sorted by material pointer within its pass-group slot list.
void BSBatchRenderer::RegisterPassSorted(BSRenderPass* pass, unsigned int technique)
{
    constexpr unsigned int renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    int slot = 0;
    unsigned int groupIndex = 0;
    GetOrCreateRenderPassIndex(&slot, &groupIndex, pass, technique);

    PassGroup& group = renderPass[groupIndex];
    BSShaderMaterial* material = pass->shaderProperty->GetMaterial();
    const int passSlot = slot;
    BSRenderPass** cursor = &group.passes[passSlot];
    BSRenderPass* current = *cursor;
    while (current && current->shaderProperty->GetMaterial() < material) {
        cursor = &current->passGroupNext;
        current = *cursor;
    }
    *cursor = pass;
    pass->passGroupNext = current;
    group.validPassBits |= (1 << passSlot);
}
