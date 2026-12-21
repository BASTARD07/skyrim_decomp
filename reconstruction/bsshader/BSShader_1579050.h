// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; class declarations from the community header, member offsets from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiRefObject.h for NiRefObject.
// BSShader, BSShader::~BSShader, BSShader::SetupTechnique, BSShader::RestoreTechnique, BSShader::SetupMaterial, BSShader::RestoreMaterial, BSShader::SetupGeometry, BSShader::RestoreGeometry, BSShader::GetTechniqueName, BSShader::ReloadShaders: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial, BSRenderPass: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShader::Function1579050: GUESS(low); no community declaration, signature read from the listing.
// ShaderEntry, ShaderListOwner, unk34, unk38, unk3c, unk50, unk64, unk68, unk6c, unk80: GUESS(low); member offsets from the listing.
// sub_14100FE80, sub_141010250: GUESS(low); unnamed image functions called with the shared global, named after their image addresses.
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiRefObject.h"

class BSShaderMaterial;
class BSRenderPass;

// One 16-byte entry of the two arrays released by Function1579050.
struct ShaderEntry
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(ShaderEntry) == 0x10, "ShaderEntry size");

// Owner passed to both release helpers; its layout is not read by this function.
struct ShaderListOwner;
extern ShaderListOwner g_143331F40;

void sub_14100FE80(ShaderListOwner* a_owner, void* a_entry);
void sub_141010250(ShaderListOwner* a_owner, void* a_entry);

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
    void Function1579050();

    std::uint8_t unk10[0x24];  // 10
    std::uint32_t unk34;      // 34
    std::uint32_t unk38;      // 38
    std::uint32_t unk3c;      // 3C
    std::uint8_t unk40[0x10];  // 40
    ShaderEntry* unk50;      // 50
    std::uint8_t unk58[0xc];   // 58
    std::uint32_t unk64;      // 64
    std::uint32_t unk68;      // 68
    std::uint32_t unk6c;      // 6C
    std::uint8_t unk70[0x10];  // 70
    ShaderEntry* unk80;      // 80
    std::uint8_t unk88[0x8];   // 88
};
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
static_assert(offsetof(BSShader, unk34) == 0x34, "unk34 offset");
static_assert(offsetof(BSShader, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(BSShader, unk3c) == 0x3c, "unk3c offset");
static_assert(offsetof(BSShader, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(BSShader, unk64) == 0x64, "unk64 offset");
static_assert(offsetof(BSShader, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(BSShader, unk6c) == 0x6c, "unk6c offset");
static_assert(offsetof(BSShader, unk80) == 0x80, "unk80 offset");
