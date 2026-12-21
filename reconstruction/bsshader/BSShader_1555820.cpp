// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1555820 BSShader::MakeRenderPass
// Adapted bodies: none
#include "BSShader_1555820.h"

// Pops a render pass from the current thread's pool, initializes its shader and light references, and stamps its pool id.
BSRenderPass* BSShader::MakeRenderPass(
    BSShaderProperty* a_property,
    BSGeometry* a_geometry,
    std::uint32_t a_passEnum,
    std::uint8_t a_numLights,
    BSLight** a_sceneLights)
{
    std::uint32_t poolId = g_renderPassCachePoolId;
    BSRenderPass* pass = g_renderPassCachePools[poolId].head;
    g_renderPassCachePools[poolId].head = pass->next;
    if (!g_renderPassCachePools[poolId].head)
    {
        g_renderPassCachePools[poolId].tail = nullptr;
    }

    pass->Set(this, a_property, a_geometry, a_passEnum, a_numLights, a_sceneLights);
    pass->cachePoolId = g_renderPassCachePoolId;
    return pass;
}
