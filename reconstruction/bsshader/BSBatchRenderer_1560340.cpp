// Source exposure: mixed (pinned-image listing and community declarations, Fallout 3 sibling guard in the draft).
// Code origin: reconstructed from the local listing with the shared allocation context guard.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation context guard in the draft, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, SetupAndDrawPass, AutoMemContext, BSRenderPass, BSShaderProperty, material, lodMode, flags02: CRASHLOGGER_PDB(59818@2026.10.24)
// SetupPassTechnique, currentShader, currentTechnique, currentMaterial, requestedTechnique, forceSkinning, DrawUnskinnedGeometry, forceSetupTechnique, customDrawFlag, renderMemoryContext: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1560340 BSBatchRenderer::SetupAndDrawPass
// CI hash: 0x1560340 ?SetupAndDrawPass@BSBatchRenderer@@SAXPEAUBSRenderPass@@I_NI@Z
// Adapted bodies: none in this file. The allocation context guard is in bscore/AutoMemContext.h, credited there.
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit; the guard is in bscore/AutoMemContext.h, credited there
#include "BSBatchRenderer_1560340.h"
#include "../bscore/AutoMemContext.h"

static void DrawUnskinnedGeometry(BSRenderPass* pass, bool alpha, unsigned int flags)
{
    constexpr unsigned int renderMemoryContext = 26;
    AutoMemContext context(renderMemoryContext);
    BSShader* shader = pass->shader;
    PrepareGeometry(pass, shader, alpha || forceSkinning, flags);
    pass->DrawPass();
    shader->RestoreGeometry(pass, flags);
}

static bool SetupPassTechnique(BSShader* shader, unsigned int technique)
{
    constexpr unsigned int forceSetupTechnique = 0x5C006076;
    if (currentTechnique != technique || technique == forceSetupTechnique || shader != currentShader) {
        requestedTechnique = technique;
        if (currentShader) {
            currentShader->RestoreTechnique(currentTechnique);
        }
        currentShader = nullptr;
        currentTechnique = 0;
        currentMaterial = nullptr;
        if (shader->SetupTechnique(technique)) {
            currentShader = shader;
            currentTechnique = technique;
        } else {
            return false;
        }
    }
    return true;
}

void BSBatchRenderer::SetupAndDrawPass(BSRenderPass* pass, unsigned int technique, bool alpha, unsigned int flags)
{
    constexpr unsigned char customDrawFlag = 8;
    BSShader* shader = pass->shader;
    BSGeometry* geometry = pass->geometry;
    if (SetupPassTechnique(shader, technique)) {
        auto* material = pass->shaderProperty ? pass->shaderProperty->material : nullptr;
        if (material != currentMaterial) {
            if (material) {
                shader->SetupMaterial(material);
            }
            currentMaterial = material;
        }
        geometry->lodMode = pass->lodMode;
        if (geometry->skinInstance) {
            pass->DrawStandardGeometry(alpha, flags);
        } else if (geometry->flags02 & customDrawFlag) {
            pass->DrawCustomGeometry(flags);
        } else {
            DrawUnskinnedGeometry(pass, alpha, flags);
        }
    } else {
        currentShader = nullptr;
        currentTechnique = 0;
    }
}
