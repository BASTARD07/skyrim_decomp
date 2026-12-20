// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; sibling decompilation code).
// Code origin: adapted in part (see Adapted bodies below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e7dd0 BSShaderProperty::Function14e7dd0
// Adapted bodies: AutoMemContext::AutoMemContext (sibling similarity noted below).
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// AutoMemContext, renderPassMemoryContext: GUESS(low); same allocation-context scope as the matched AppendNew unit
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b, CC0-1.0); allocation-context save and install
// BSShaderPropertyVFTable: GUESS(low)
#include "BSShaderProperty_14e7dd0.h"

class AutoMemContext
{
public:
    explicit AutoMemContext(unsigned int context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    unsigned int previous;
};

// The virtual slots of BSShaderProperty up to the one this body calls (0x1E8 bytes of them).
struct BSShaderPropertyVFTable
{
    void* unk00[0x1E8 / sizeof(void*)];
    std::uint32_t (*determineUtilityShaderDecl)(BSShaderProperty* a_this);
};
static_assert(offsetof(BSShaderPropertyVFTable, determineUtilityShaderDecl) == 0x1E8, "virtual slot offset");

BSShaderProperty::RenderPassArray* BSShaderProperty::Function14e7dd0(BSGeometry* a_geometry)
{
    constexpr unsigned int renderPassMemoryContext = 30;
    AutoMemContext context(renderPassMemoryContext);
    const std::uint32_t passEnum =
        (*reinterpret_cast<BSShaderPropertyVFTable* const*>(this))->determineUtilityShaderDecl(this);
    if (passEnum != 0)
    {
        if (renderPasses.head == nullptr)
        {
            renderPasses.AppendNew(nullptr, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        }
        BSRenderPass* const pass = renderPasses.head;
        if (pass->shader != g_shader_3698b60)
        {
            pass->shader = g_shader_3698b60;
            pass->property = this;
            pass->geometry = a_geometry;
            pass->passEnum = (passEnum | 0x80000u) + 0x2B;
        }
    }
    return &renderPasses;
}
