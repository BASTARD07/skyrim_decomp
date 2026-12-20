// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1541780 BSImagespaceShader::Function1541780
// Adapted bodies: none
#include "BSImagespaceShader_1541780.h"

// RVA 0x1541780, 196 bytes: uploads four float parameters, dispatches one compute group set
// through the target at +0x08 and closes the pass on the global render manager.
void BSImagespaceShader::Function1541780(std::uint32_t a_a, std::uint32_t a_b, std::uint32_t a_c)
{
    float params[4];
    params[0] = static_cast<float>(a_b);
    params[1] = static_cast<float>(a_c);
    params[2] = g_const_1541780;
    params[3] = 0.0f;
    Callee11541780(&g_shaderGlobal_1541780, params, sizeof(params));
    Callee21541780(&g_shaderGlobal_1541780, 0, a_a);
    unk08->Dispatch(a_b >> 5, a_c >> 5, 1);
    Callee31541780(&g_shaderGlobal_1541780, 0, 0);
    Callee41541780(&g_shaderGlobal_1541780, 0);
}
