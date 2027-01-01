// Source exposure: mixed (pinned-image analysis and community-generated names and layouts, Fallout 3 sibling guard in the draft).
// Code origin: reconstructed from local observations with the shared allocation context guard.
// Adapted bodies: none in this file. The allocation context guard is in bscore/AutoMemContext.h, credited there.
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit; the guard is in bscore/AutoMemContext.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation context guard in the draft, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation context guard in the draft, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, RegisterPass, GetOrCreateRenderPassIndex, PassGroup, BSRenderPass, passes, validPassBits, renderPass, passGroupNext, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// renderMemoryContext: GUESS(low)
// 0x155efa0 BSBatchRenderer::RegisterPass
#include "BSBatchRenderer_155efa0.h"
#include "../bscore/AutoMemContext.h"

// Insert a render pass at the head of its pass-group slot list and mark that slot active.
void BSBatchRenderer::RegisterPass(BSRenderPass* pass, unsigned int technique)
{
    constexpr unsigned int renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    int slot = 0;
    unsigned int groupIndex = 0;
    GetOrCreateRenderPassIndex(&slot, &groupIndex, pass, technique);

    PassGroup& group = renderPass[groupIndex];
    const int passSlot = slot;
    pass->passGroupNext = group.passes[passSlot];
    group.passes[passSlot] = pass;
    group.validPassBits |= (1 << passSlot);
}
