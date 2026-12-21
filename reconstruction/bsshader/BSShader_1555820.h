// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiRefObject.h for NiRefObject.
// BSShader, BSShader::~BSShader, BSShader::SetupTechnique, BSShader::RestoreTechnique, BSShader::SetupMaterial, BSShader::RestoreMaterial, BSShader::SetupGeometry, BSShader::RestoreGeometry, BSShader::GetTechniqueName, BSShader::ReloadShaders, BSShaderMaterial, BSRenderPass, BSShaderProperty, BSGeometry, BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader::MakeRenderPass, shader, shaderProperty, geometry, passEnum, accumulationHint, extraParam, LODMode, numLights, numShadowLights, next, passGroupNext, sceneLights, cachePoolId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterial, BSShaderProperty, BSGeometry, BSLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RenderPassCachePool, g_renderPassCachePools, g_renderPassCachePoolId, Set, SetLights, head, tail, unk00, unk20, unk21, unk22, unk24, unk44, unknown10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiRefObject.h"

class BSShader;
class BSShaderMaterial;
class BSShaderProperty;
class BSGeometry;
class BSLight;

struct BSRenderPass
{
    void SetLights(std::uint8_t a_numLights, BSLight** a_sceneLights)
    {
        numLights = a_numLights;
        for (std::uint8_t i = 0; i < a_numLights; ++i)
        {
            sceneLights[i] = a_sceneLights[i];
        }
        for (std::uint8_t i = a_numLights; i < 16; ++i)
        {
            sceneLights[i] = nullptr;
        }
    }

    void Set(
        BSShader* a_shader,
        BSShaderProperty* a_property,
        BSGeometry* a_geometry,
        std::uint32_t a_passEnum,
        std::uint8_t a_numLights,
        BSLight** a_sceneLights)
    {
        shader = a_shader;
        shaderProperty = a_property;
        geometry = a_geometry;
        passEnum = a_passEnum;
        accumulationHint = 0;
        extraParam = 0;
        LODMode = 3;
        numShadowLights = 0;
        next = nullptr;
        passGroupNext = nullptr;
        cachePoolId = 0;
        SetLights(a_numLights, a_sceneLights);
    }

    BSShader* shader;                  // 00
    BSShaderProperty* shaderProperty;  // 08
    BSGeometry* geometry;              // 10
    std::uint32_t passEnum;            // 18
    std::uint8_t accumulationHint;     // 1C
    std::uint8_t extraParam;           // 1D
    std::uint8_t LODMode;              // 1E
    std::uint8_t numLights;            // 1F
    std::uint8_t numShadowLights;      // 20
    std::uint8_t unk21;                // 21
    std::uint16_t unk22;               // 22
    std::uint32_t unk24;               // 24
    BSRenderPass* next;                // 28
    BSRenderPass* passGroupNext;       // 30
    BSLight** sceneLights;             // 38
    std::uint32_t cachePoolId;         // 40
    std::uint32_t unk44;               // 44
};
static_assert(sizeof(BSRenderPass) == 0x48, "BSRenderPass size");
static_assert(offsetof(BSRenderPass, passEnum) == 0x18, "BSRenderPass::passEnum offset");
static_assert(offsetof(BSRenderPass, LODMode) == 0x1E, "BSRenderPass::LODMode offset");
static_assert(offsetof(BSRenderPass, numLights) == 0x1F, "BSRenderPass::numLights offset");
static_assert(offsetof(BSRenderPass, numShadowLights) == 0x20, "BSRenderPass::numShadowLights offset");
static_assert(offsetof(BSRenderPass, next) == 0x28, "BSRenderPass::next offset");
static_assert(offsetof(BSRenderPass, passGroupNext) == 0x30, "BSRenderPass::passGroupNext offset");
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "BSRenderPass::sceneLights offset");
static_assert(offsetof(BSRenderPass, cachePoolId) == 0x40, "BSRenderPass::cachePoolId offset");

struct RenderPassCachePool
{
    std::uint8_t unk00[0x10];  // 00
    BSRenderPass* head;        // 10
    BSRenderPass* tail;        // 18
    std::uint8_t unk20[0x08];  // 20
};
static_assert(sizeof(RenderPassCachePool) == 0x28, "RenderPassCachePool size");
static_assert(offsetof(RenderPassCachePool, head) == 0x10, "RenderPassCachePool::head offset");
static_assert(offsetof(RenderPassCachePool, tail) == 0x18, "RenderPassCachePool::tail offset");

extern RenderPassCachePool g_renderPassCachePools[];
extern __declspec(thread) std::uint32_t g_renderPassCachePoolId;

class BSShader : public NiRefObject
{
public:
    virtual ~BSShader();  // 00
    virtual bool SetupTechnique(std::uint32_t a_technique) = 0;  // 02
    virtual void RestoreTechnique(std::uint32_t a_technique) = 0;  // 03
    virtual void SetupMaterial(const BSShaderMaterial* a_material);  // 04
    virtual void RestoreMaterial(const BSShaderMaterial* a_material);  // 05
    virtual void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) = 0;  // 06
    virtual void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) = 0;  // 07
    virtual void GetTechniqueName(std::uint32_t a_techniqueID, char* a_buffer, std::uint32_t a_bufferSize);  // 08
    virtual void ReloadShaders(bool a_clear);  // 09

    BSRenderPass* MakeRenderPass(
        BSShaderProperty* a_property,
        BSGeometry* a_geometry,
        std::uint32_t a_passEnum,
        std::uint8_t a_numLights,
        BSLight** a_sceneLights);  // compared: 0x1555820

    std::uint8_t unknown10[0x80];  // 10
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
