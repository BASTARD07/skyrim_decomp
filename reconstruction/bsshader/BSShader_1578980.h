// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class declarations and layout names from community headers and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShader, BSShader::~BSShader, BSShader::SetupTechnique, BSShader::RestoreTechnique, BSShader::SetupMaterial, BSShader::RestoreMaterial, BSShader::SetupGeometry, BSShader::RestoreGeometry, BSShader::GetTechniqueName, BSShader::ReloadShaders, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiBoneMatrixSetterI, BSReloadShaderI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader::ctor, vertexShaders, pixelShaders, fxpFilename, shaderType: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterial, BSRenderPass, NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderTechniqueIDMap, VertexShader, PixelShader, RegisterReloadShader, ms_totalObjects, refCount, capacity, freeCount, goodIndex, sentinel, entries, s_sentinel, unk0C, unk00, unk20, unk24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSShaderMaterial;
class BSRenderPass;

namespace BSGraphics
{
    struct VertexShader;
    struct PixelShader;
}

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // Atomic reference count increment.
        _InterlockedIncrement(&ms_totalObjects);
    }
    virtual ~NiRefObject();  // 00
    virtual void DeleteThis();  // 01

    // volatile: total live NiRefObject count is updated atomically with interlocked intrinsics
    static volatile long ms_totalObjects;
    // volatile: reference count is updated atomically with interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
};
static_assert(sizeof(NiBoneMatrixSetterI) == 0x08, "NiBoneMatrixSetterI size");

class BSReloadShaderI
{
public:
    virtual void ReloadShaders(void* a_stream);  // 00
};
static_assert(sizeof(BSReloadShaderI) == 0x08, "BSReloadShaderI size");

void RegisterReloadShader(const char* a_fxpFilename, BSReloadShaderI* a_handler);

template <class T>
class BSShaderTechniqueIDMap
{
public:
    BSShaderTechniqueIDMap() :
        capacity(0),
        freeCount(0),
        goodIndex(0),
        sentinel(&s_sentinel),
        entries(nullptr)
    {}

    ~BSShaderTechniqueIDMap();

    static std::uint32_t s_sentinel;

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t goodIndex;   // 14
    std::uint32_t* sentinel;   // 18
    std::uint8_t unk20[0x08];  // 20
    T* entries;                // 28
};
static_assert(sizeof(BSShaderTechniqueIDMap<BSGraphics::VertexShader*>) == 0x30, "BSShaderTechniqueIDMap size");

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    explicit BSShader(const char* a_fxpFilename);  // compared: 0x1578980
    virtual ~BSShader();  // 00
    virtual bool SetupTechnique(std::uint32_t a_technique) = 0;  // 02
    virtual void RestoreTechnique(std::uint32_t a_technique) = 0;  // 03
    virtual void SetupMaterial(const BSShaderMaterial* a_material);  // 04
    virtual void RestoreMaterial(const BSShaderMaterial* a_material);  // 05
    virtual void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) = 0;  // 06
    virtual void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) = 0;  // 07
    virtual void GetTechniqueName(std::uint32_t a_techniqueID, char* a_buffer, std::uint32_t a_bufferSize);  // 08
    virtual void ReloadShaders(bool a_clear);  // 09

    std::uint32_t shaderType;  // 20
    std::uint32_t unk24;       // 24
    BSShaderTechniqueIDMap<BSGraphics::VertexShader*> vertexShaders;  // 28
    BSShaderTechniqueIDMap<BSGraphics::PixelShader*> pixelShaders;    // 58
    const char* fxpFilename;   // 88
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
static_assert(offsetof(BSShader, shaderType) == 0x20, "BSShader::shaderType offset");
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader::vertexShaders offset");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader::pixelShaders offset");
static_assert(offsetof(BSShader, fxpFilename) == 0x88, "BSShader::fxpFilename offset");
