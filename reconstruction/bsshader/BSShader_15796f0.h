// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShader, BSShader::dtor_deleting, BSShader::~BSShader, BSShader::SetupTechnique, BSShader::RestoreTechnique, BSShader::SetupMaterial, BSShader::RestoreMaterial, BSShader::SetupGeometry, BSShader::RestoreGeometry, BSShader::GetTechniqueName, BSShader::ReloadShaders, NiRefObject, NiRefObject::ms_totalObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderMaterial, BSRenderPass: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBoneMatrixSetterI, BSReloadShaderI: CRASHLOGGER_PDB(59818@2026.10.24)
// unk20, vertexShaders, pixelShaders, fxpFilename, BSTScatterTable15796f0a, BSTScatterTable15796f0b, Function1579050, Function14ecb10, FunctionSlot0: GUESS(low); shapes read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSShaderMaterial;
class BSRenderPass;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        _InterlockedDecrement(&ms_totalObjects);  // atomic decrement: update the live object counter
    }
    virtual void DeleteThis();

    std::uint64_t unk08;  // 08

    static volatile long ms_totalObjects;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() {}
};

class BSReloadShaderI
{
public:
    virtual void FunctionSlot0();
};

class BSTScatterTable15796f0a
{
public:
    ~BSTScatterTable15796f0a();

    std::uint8_t unk00[0x30];  // 00
};

class BSTScatterTable15796f0b
{
public:
    ~BSTScatterTable15796f0b();

    std::uint8_t unk00[0x28];  // 00
};

void Function14ecb10(void* a_ptr);

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    BSShader();
    virtual ~BSShader();
    virtual bool SetupTechnique(std::uint32_t a_technique) = 0;
    virtual void RestoreTechnique(std::uint32_t a_technique) = 0;
    virtual void SetupMaterial(const BSShaderMaterial* a_material);
    virtual void RestoreMaterial(const BSShaderMaterial* a_material);
    virtual void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) = 0;
    virtual void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) = 0;
    virtual void GetTechniqueName(std::uint32_t a_techniqueID, char* a_buffer, std::uint32_t a_bufferSize);
    virtual void ReloadShaders(bool a_clear);

    void Function1579050();

    std::uint8_t            unk20[0x10];          // 20
    BSTScatterTable15796f0a vertexShaders;        // 30
    BSTScatterTable15796f0b pixelShaders;         // 60
    char*                   fxpFilename;          // 88
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
