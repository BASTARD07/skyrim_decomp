// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; sibling sources; sibling-build symbol names through the included headers).
// Code origin: written from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1550d20 ImageSpaceEffectDepthOfField::Setup
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x1550d20 ?Setup@ImageSpaceEffectDepthOfField@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
#include "ImageSpaceEffectDepthOfField_1550d20.h"

// Sets up the five passes of the depth of field effect. The first pass halves the picture, the second blurs it,
// and the last three blend it with the sharp picture: plain, fogged and masked fogged.
void ImageSpaceEffectDepthOfField::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(5);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample4));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(2, g_dofParams20d7410, sizeof(g_dofParams20d7410));
    Function1554150(0, shader, param, 2);
    effectParams.SetAt(0, param);
    Function1554270(0, 1, 1);

    effectParams.SetAt(1, nullptr);
    Function1554310(1, 2, 3, 0, 0);
    Function1554150(1, a_manager->effects.GetAt(kBlur7), nullptr, 2);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kDepthOfFieldShader));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(2, param);
    Function1554480(2, 1, 2, 4, 5, 0, 1, 0, 0);
    Function1554150(2, shader, param, 0);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kDepthOfFieldFogged));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(3, param);
    Function1554480(3, 1, 2, 4, 5, 3, 1, 0, 0);
    Function1554150(3, shader, param, 0);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kDepthOfFieldMaskedFogged));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(4, param);
    Function1554550(4, 1, 2, 4, 5, 6, 3, 1, 0, 0, 0);
    Function1554150(4, shader, param, 0);
}
