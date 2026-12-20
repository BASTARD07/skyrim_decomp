// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSWaterShaderProperty::Function152cde0: CRASHLOGGER_PDB(59818@2026.10.24); the pack names it a decompiler-form identifier and the PDB records no name for it
// BSShaderProperty, BSShaderProperty::RenderPassArray, RenderPassArray::AppendNew, BSShader, BSGeometry, BSLight, BSRenderPass: GUESS(low); the class nesting and the parameter list are read from the decorated name the image's own call site binds to, and the layout (0x50 the render pass array, 0x88 the flag byte) from the listing
// BSWaterShaderProperty, Function152cde0, unk88, renderPasses, head, kFlagWater: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

constexpr int kFlagWater = 0x2;

class BSShader;
class BSGeometry;
class BSLight;
class BSRenderPass;

class BSShaderProperty
{
public:
    class RenderPassArray
    {
    public:
        BSRenderPass* AppendNew(BSShader* a_shader, BSShader* a_shader2, BSGeometry* a_geometry,
                                unsigned int a_arg4, unsigned char a_arg5, BSLight* a_light1,
                                BSLight* a_light2, BSLight* a_light3, BSLight* a_light4);

        void* head;  // 00
    };
};
static_assert(sizeof(BSShaderProperty::RenderPassArray) == 0x8, "render pass array size");

class BSWaterShaderProperty
{
public:
    BSShaderProperty::RenderPassArray* Function152cde0();  // compared: 0x152cde0

    std::uint8_t                       unk00[0x50];   // 00
    BSShaderProperty::RenderPassArray  renderPasses;  // 50
    std::uint8_t                       unk58[0x30];   // 58
    std::uint8_t                       unk88;         // 88
};
static_assert(offsetof(BSWaterShaderProperty, renderPasses) == 0x50, "render pass array offset");
static_assert(offsetof(BSWaterShaderProperty, unk88) == 0x88, "flag byte offset");
