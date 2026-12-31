// Source exposure: mixed (pinned-image analysis and community-generated names and layouts, Fallout 3 sibling guard in the draft).
// Code origin: reconstructed from local observations with the shared allocation context guard.
// Adapted bodies: none in this file. The allocation context guard is in bscore/AutoMemContext.h, credited there.
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit; the guard is in bscore/AutoMemContext.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation context guard in the draft, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShader::RestoreGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRenderPass, RenderPassImmediately_Skinned, BSShader, shader, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// PrepareGeometrySkinned, DrawPass, forceSkinning, renderMemoryContext: GUESS(low)
// 0x1560a30 BSRenderPass::RenderPassImmediately_Skinned
#include "BSRenderPass_1560a30.h"
#include "../bscore/AutoMemContext.h"

// Prepare skinned geometry state, draw the pass, and restore shader state under the render memory context.
void BSRenderPass::RenderPassImmediately_Skinned(bool alpha, unsigned int flags)
{
    constexpr unsigned int renderMemoryContext = 26;
    AutoMemContext context(renderMemoryContext);
    BSShader* passShader = shader;
    PrepareGeometrySkinned(this, passShader, alpha || forceSkinning, flags);
    DrawPass();
    passShader->RestoreGeometry(this, flags);
}
