// Source exposure: mixed (FNV sibling; the pinned image listing; community declarations; the sources of the included bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, unmapped/support/FreeFunction_26d190.h, unmapped/support/Obj26d2a0.h, skyrim_shared/forms/EffectShaderData_26ad90.h, skyrim_shared/forms/TESForm_262b20.h and skyrim_shared/forms/TESFile_262b20.h, CrashLogger PDB names, FO4 PDB names, run-time type information and sibling symbol names among them, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESEffectShader, TESEffectShader::Load, TESTexture, data, fillTexture, particleShaderTexture, holesTexture, membranePaletteTexture, particlePaletteTexture, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture::InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadTextureData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESTexture::ReadTextureData in include/TESTexture.h:55 there, as the merged skyrim_shared/magic/IngredientItem_14f5a0.h names the callee at 0x1f3100
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/TESTexture.h:55
// TESForm::PrepareLoad, TESForm::LoadScriptData, TESForm::SetInitialized, TESForm::LoadData: GUESS(low); as in the included merged skyrim_shared/forms/TESForm_262b20.h
// AutoMemContext, AutoScrapBuffer::QPtr: SYMBOLS(fo4-pdb); as in the included headers
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24); as in the included header
// EffectShaderData, EffectShaderData::flags, EffectShaderData::unk00, ClearData, LoadObjectBound, SetFormEditorID, BaseFormComponent, TESFile, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, GetFormType, isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the included headers
// TESForm: from skyrim_shared/forms/TESForm_262b20.h, labelled there
// kScratchAlignment, Function26d190, Obj26d2a0, Function26d2a0, SwapEndian, GetChunkSize, formVersion, kEditorIDReadLimit, kFormTextContext: GUESS(low); as in the included headers
// TESEffectShader::unk210, unk218, a_file, a_set: GUESS(low)
// kDATA, kEDID, kICO2, kICON, kNAM7, kNAM8, kNAM9, kOBND, kVMAD, kEffectShaderForm, kFlagsVersion, WithBits, a_flags, a_set, a_bits, chunk, before, flags, old, withFirst, withSecond, context, buffer, editorID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "unmapped/support/FreeFunction_26d190.h"
#include "unmapped/support/Obj26d2a0.h"
#include "skyrim_shared/forms/EffectShaderData_26ad90.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESFile_262b20.h"

// Gives the flags with a_bits set or cleared.
inline std::uint32_t WithBits(std::uint64_t a_flags, bool a_set, std::uint32_t a_bits)
{
    return a_set ? (a_flags | a_bits) : (a_flags & ~a_bits);
}

// A texture path of a form.
// RULE-EXCEPTION: R1, partial view: the function calls ReadTextureData as a member of each of its five textures; the merged headers that declare that callee pass the texture as its first argument and none declares it as a non-static member.
class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    void ReadTextureData(TESFile* a_file);  // callee at 0x1f3100

    const char* textureName;  // 08
};

// The effect shader form.
// RULE-EXCEPTION: R1, partial view: the function converts data at 0x020 with SwapEndian, calls ReadTextureData on five textures from 0x1C0 and the TESForm load steps; no merged header with this class declares all of these.
class TESEffectShader : public TESForm
{
public:
    bool Load(TESFile* a_file) override;  // 06

    EffectShaderData data;                    // 020
    TESTexture       fillTexture;             // 1C0
    TESTexture       particleShaderTexture;   // 1D0
    TESTexture       holesTexture;            // 1E0
    TESTexture       membranePaletteTexture;  // 1F0
    TESTexture       particlePaletteTexture;  // 200
    std::uint8_t     unk210[0x8];             // 210
    std::uint8_t     unk218[0x8];             // 218
};
static_assert(sizeof(TESEffectShader) == 0x220, "TESEffectShader size");
static_assert(offsetof(TESEffectShader, fillTexture) == 0x1C0, "TESEffectShader::fillTexture offset");
