// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; FO4 PDB hints through the solved units named below; sibling symbol map; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited CC0 Fallout 4 body, corrected to the pinned image listing; checked afterwards against the cited CC0 Fallout: New Vegas body, which gives ReadTextureData
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_3_o2.cpp:1541
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseyes.cpp:183 (opened after the draft; the name ReadTextureData)
// TESEyes::flags, TESForm::Load, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFile, a_mod, a_str, a_set, a_buf, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::actualChunkSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormType gives the enumeration there, a plain number here
// InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs: declared and labelled in declarations/BaseFormComponent.h
// AutoScrapBuffer, TESFullName::LoadFullNameChunk: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoScrapBuffer::QPtr: SYMBOLS(fo4-pdb)
// TESTexture::ReadTextureData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ChunkID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::PrepareLoad, TESForm::LoadScriptData, TESForm::SetInitialized: GUESS(low); named as in the solved unit BGSMaterialObject_320fc0
// kEyesFormType, kEditorIDReadLimit, kFormLoadContext, kBounds, kFlags, kScripts, kEditorID, kFullName, kIcon, a_alignment, a_fullName, a_texture, ptr_, Slot01 to Slot32, unk*: GUESS(low)
// TESEyes, TESForm, TESFullName, TESTexture: STANDIN EXE_RTTI; partial views with their full base lists
// BaseFormComponent: declared and labelled in declarations/BaseFormComponent.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "declarations/BaseFormComponent.h"

// A temporary block that is given back at the end of the scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40, declared only
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0, declared only

    // The block.
    void* QPtr() const { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 0x8, "AutoScrapBuffer size");

// The tag at the start of each part of an eyes record, as the file stores it.
enum ChunkID : std::int32_t
{
    kFlags = 0x41544144,
    kScripts = 0x44414D56,
    kEditorID = 0x44494445,
    kBounds = 0x444E424F,
    kFullName = 0x4C4C5546,
    kIcon = 0x4E4F4349,
};

// Partial view.
class TESFile
{
public:
    std::uint32_t GetFormType();                                 // callee at 0x1cd7d0, declared only
    std::int32_t  GetCurrentSubRecordType();                     // callee at 0x1cdc10, declared only
    bool          SeekNextSubrecord();                           // callee at 0x1cdc60, declared only
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // callee at 0x1cdd10, declared only

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t actualChunkSize;  // 2A0
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "actualChunkSize offset");

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual bool Load(TESFile* a_mod);                // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual void Slot0A();                            // 0A
    virtual void Slot0B();                            // 0B
    virtual void Slot0C();                            // 0C
    virtual void Slot0D();                            // 0D
    virtual void Slot0E();                            // 0E
    virtual void Slot0F();                            // 0F
    virtual void Slot10();                            // 10
    virtual void Slot11();                            // 11
    virtual void Slot12();                            // 12
    virtual void Slot13();                            // 13
    virtual void Slot14();                            // 14
    virtual void Slot15();                            // 15
    virtual void Slot16();                            // 16
    virtual void Slot17();                            // 17
    virtual void Slot18();                            // 18
    virtual void Slot19();                            // 19
    virtual void Slot1A();                            // 1A
    virtual void Slot1B();                            // 1B
    virtual void Slot1C();                            // 1C
    virtual void Slot1D();                            // 1D
    virtual void Slot1E();                            // 1E
    virtual void Slot1F();                            // 1F
    virtual void Slot20();                            // 20
    virtual void Slot21();                            // 21
    virtual void Slot22();                            // 22
    virtual void Slot23();                            // 23
    virtual void Slot24();                            // 24
    virtual void Slot25();                            // 25
    virtual void LoadObjectBound(TESFile* a_mod);     // 26
    virtual void Slot27();                            // 27
    virtual void Slot28();                            // 28
    virtual void Slot29();                            // 29
    virtual void Slot2A();                            // 2A
    virtual void Slot2B();                            // 2B
    virtual void Slot2C();                            // 2C
    virtual void Slot2D();                            // 2D
    virtual void Slot2E();                            // 2E
    virtual void Slot2F();                            // 2F
    virtual void Slot30();                            // 30
    virtual void Slot31();                            // 31
    virtual void Slot32();                            // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33

    bool PrepareLoad(TESFile& a_mod);     // callee at 0x1e6900, declared only
    void SetInitialized(bool a_set);      // callee at 0x1e60b0, declared only
    void LoadScriptData(TESFile* a_mod);  // callee at 0x1e6640, declared only

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;  // 00

    static void LoadFullNameChunk(TESFullName* a_fullName, TESFile* a_mod);  // callee at 0x1e83d0, declared only

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;  // 00

    static void ReadTextureData(TESTexture* a_texture, TESFile* a_mod);  // callee at 0x1f3100, declared only

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESEyes : public TESForm, public TESFullName, public TESTexture
{
public:
    static constexpr std::uint32_t kEyesFormType = 0x0D;
    // The most bytes read for an editor ID; the buffer itself has the size of the chunk.
    static constexpr std::uint32_t kEditorIDReadLimit = 0x200;
    // guess: the allocation context of form loading.
    static constexpr std::uint32_t kFormLoadContext = 0x65;

    bool Load(TESFile* a_mod) override;  // 06; compared: 0x3b2fc0

    std::uint8_t flags;  // 40
};
static_assert(offsetof(TESEyes, flags) == 0x40, "flags offset");
static_assert(sizeof(TESEyes) == 0x48, "TESEyes size");
