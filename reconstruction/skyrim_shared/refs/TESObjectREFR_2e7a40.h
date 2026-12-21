// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation code).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TESObjectREFR, TESForm, ExtraDataList, BGSSaveLoadGame: EXE_RTTI
// TESForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::InitializeData, TESForm::ClearData, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base view keeps the slot order the image encodes, so AddChange lands at 0x50 and RemoveChange at 0x58
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offset 0x70 is read from the listing
// BGSSaveLoadGame, BGSSaveLoadGame::GetChange: SIBLING(fo4-private@1b765c70, author-permission); only the call site here is read from the listing
// TESObjectREFR::Function2e7a40, ExtraDataList::Function170940, ExtraDataList::SetFlags170a50, gBGSSaveLoadGame, a_flags, unk20: GUESS(low); provisional names and shapes
#pragma once


#include "SaveLoadGlobals.h"
#include <cstddef>
#include <cstdint>

// The polymorphic base view. Only the slots this body reads are named; slot NN is the byte offset
// NN * 8, and the reference adds its own virtuals after these, so the base slots do not move.
class TESForm
{
public:
    virtual ~TESForm();                                                          // 00
    virtual void      InitializeDataComponent();                                 // 01
    virtual void      ClearDataComponent();                                      // 02
    virtual void      CopyComponent(TESForm* a_rhs);                             // 03
    virtual void      InitializeData();                                          // 04
    virtual void      ClearData();                                               // 05
    virtual bool      Load();                                                    // 06
    virtual bool      LoadPartial();                                             // 07
    virtual bool      LoadEdit();                                                // 08
    virtual TESForm*  CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual void      AddChange(std::uint32_t a_changeFlags);                    // 0A -> 0x50
    virtual void      RemoveChange(std::uint32_t a_changeFlags);                 // 0B -> 0x58

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "the reference adds its own members after the base");

class BGSSaveLoadGame
{
public:
    bool GetChange(TESForm* a_form, std::uint32_t a_flags) const;
};

class ExtraDataList
{
public:
    bool Function170940(std::uint32_t a_mask);
    void SetFlags170a50(std::uint32_t a_bits);
};

class TESObjectREFR : public TESForm
{
public:
    void Function2e7a40(std::uint32_t a_flags);

    // 20
    std::uint8_t  unk20[0x50];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
