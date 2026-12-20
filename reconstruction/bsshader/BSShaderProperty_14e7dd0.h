// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/NiShadeProperty.h for NiShadeProperty.
// BSShaderProperty, BSShaderProperty::Function14e7dd0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiShadeProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderPassArray, AppendNew, BSRenderPass, BSShader, BSGeometry, BSLight, head, next: CRASHLOGGER_PDB(59818@2026.10.24)
// determineUtilityShaderDecl, renderPasses, g_memoryContext_tls_0x768, g_shader_3698b60: GUESS(low); the slot index and the 30 allocation context are read from the listing and the matched AppendNew unit
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/NiShadeProperty.h"

class BSGeometry;
class BSLight;
class BSShader;
class BSShaderProperty;

// The thread's allocation context; the matched AppendNew unit installs 30 while a render pass is built.
extern __declspec(thread) unsigned int g_memoryContext_tls_0x768;

// Global the cached render pass is pointed at; identity not recovered.
extern BSShader* g_shader_3698b60;

struct BSRenderPass
{
    BSShader* shader;              // 00
    BSShaderProperty* property;    // 08
    BSGeometry* geometry;          // 10
    std::uint32_t passEnum;        // 18
    std::uint8_t unrecovered01c[0xC];
    BSRenderPass* next;            // 28
};
static_assert(offsetof(BSRenderPass, next) == 0x28, "next offset");

class BSShaderProperty : public NiShadeProperty
{
public:
    struct RenderPassArray
    {
        BSRenderPass* head;

        BSRenderPass* AppendNew(
            BSShader* shader,
            BSShaderProperty* property,
            BSGeometry* geometry,
            unsigned int passEnum,
            unsigned char numLights,
            BSLight* light0,
            BSLight* light1,
            BSLight* light2,
            BSLight* light3);
    };

    RenderPassArray* Function14e7dd0(BSGeometry* a_geometry);

    std::uint8_t unknown30[0x20];    // 30
    RenderPassArray renderPasses;   // 50
    std::uint8_t unknown58[0x30];    // 58
};
static_assert(offsetof(BSShaderProperty, renderPasses) == 0x50, "render pass array offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");
