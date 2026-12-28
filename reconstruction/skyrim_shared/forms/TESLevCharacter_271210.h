// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevCharacter, TESBoundAnimObject, TESLeveledList, TESModel, TESModelTextureSwap: EXE_RTTI; declared beside bsscript/TESLevCharacter_2712a0.h because the constructor stands on TESForm.h, which cannot be included together with that header's TESForm_262b20.h
// TESLevCharacter::~TESLevCharacter, LEVELED_OBJECT, TESGlobal, entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal, AlternateTexture, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLeveledCharacterType: GUESS(low); the value is the one CommonLibSSE-NG gives FormType::LeveledNPC
// TESBoundAnimObject::~TESBoundAnimObject, TESLeveledList::~TESLeveledList, TESLeveledList::InitializeDataComponent, TESLeveledList::ClearDataComponent, TESLeveledList::CopyComponent, TESModel::~TESModel, TESModel::InitializeDataComponent, TESModel::ClearDataComponent, TESModel::CopyComponent, TESModelTextureSwap::~TESModelTextureSwap, TESModelTextureSwap::InitializeDataComponent, TESModelTextureSwap::ClearDataComponent, TESModelTextureSwap::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLevCharacter::TESLevCharacter, TESBoundAnimObject::TESBoundAnimObject, TESBoundAnimObject::unk20, TESLeveledList::TESLeveledList, TESModel::unk24, TESModelTextureSwap::TESModelTextureSwap, TESModelTextureSwap::unk34, SetInitialized, a_form, a_set: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "TESForm.h"

struct LEVELED_OBJECT;
class TESGlobal;

// The form type of a leveled character list.
constexpr FormType kLeveledCharacterType = static_cast<FormType>(0x2C);

// Sets or clears the initialized flag of the form; the merged TESForm.h does not declare it. Callee at 0x1e60b0.
void SetInitialized(TESForm* a_form, bool a_set);

class TESBoundAnimObject : public TESForm
{
public:
    TESBoundAnimObject();            // callee at 0x2790a0
    ~TESBoundAnimObject() override;  // 00, callee at 0x279110

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESLeveledList : public BaseFormComponent
{
public:
    TESLeveledList();  // callee at 0x1e87e0

    ~TESLeveledList() override;                            // 00, callee at 0x1e8810
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    LEVELED_OBJECT* entries;       // 08
    std::uint8_t    chanceNone;    // 10
    std::uint8_t    llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                  // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture;

    TESModelTextureSwap();  // callee at 0x1ecce0

    ~TESModelTextureSwap() override;                       // 00, callee at 0x1ecd30
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// The merged views of this class declare neither its constructor nor those of its bases.
class TESLevCharacter : public TESBoundAnimObject, public TESLeveledList, public TESModelTextureSwap
{
public:
    TESLevCharacter();  // compared: 0x271210
    ~TESLevCharacter() override;
};
static_assert(sizeof(TESLevCharacter) == 0x90, "TESLevCharacter size");
