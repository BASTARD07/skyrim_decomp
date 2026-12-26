// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectCELL, TESObjectCELL::Function4494c0, TESObjectCELL::~TESObjectCELL, TESObjectCELL::ClearData, TESObjectCELL::Load, TESObjectCELL::CreateDuplicateForm, TESObjectCELL::FindInFileFast, TESObjectCELL::SaveGame, TESObjectCELL::LoadGame, TESObjectCELL::Revert, TESObjectCELL::InitItemImpl, TESObjectCELL::GetFormDetailedString, TESObjectCELL::SetAltered, TESObjectCELL::BelongsInGroup, TESObjectCELL::CreateGroupData, TESObjectCELL::GetFormEditorID, TESObjectCELL::SetFormEditorID, TESObjectCELL::IsParentForm, TESObjectCELL::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAIWorldLocationInteriorCell: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationInteriorCell::cell, BGSAIWorldLocationInteriorCell::point, a_point, a_normal, location, normal: GUESS(low)
// TESObjectCELL::Function2c36c0: GUESS(low); the name that skyrim_shared/world/TESObjectCELL_2c35c0.h has for this callee
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// g_interiorCellCreator_31e7780: GUESS(low); unmapped/support/FreeFunction_454a40.cpp registers the maker of interior cell locations there
// IBSTCreator: from bssystem/AutoRegisterFactory.h, labelled there; IAIWorldLocation: from skyrim/ai/IAIWorldLocation.h, labelled there
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "../../bssystem/AutoRegisterFactory.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../skyrim/ai/IAIWorldLocation.h"

class TESObjectCELL;

// The package location of an interior cell: the cell and a point.
class BGSAIWorldLocationInteriorCell : public IAIWorldLocation
{
public:
    TESObjectCELL* cell;   // 08
    NiPoint3       point;  // 10
};
static_assert(offsetof(BGSAIWorldLocationInteriorCell, cell) == 0x08, "cell offset");
static_assert(offsetof(BGSAIWorldLocationInteriorCell, point) == 0x10, "point offset");
static_assert(sizeof(BGSAIWorldLocationInteriorCell) == 0x20, "location size");

// Makes the locations of interior cells; 0x454a40 registers it.
extern IBSTCreator<IAIWorldLocation>* g_interiorCellCreator_31e7780;  // 0x31e7780

class TESObjectCELL : public TESForm
{
public:
    virtual ~TESObjectCELL() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) ;  // 09
    virtual bool FindInFileFast(TESFile* a_mod) ;  // 0C
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    virtual const char* GetFormEditorID() const ;  // 32
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual bool IsParentForm() ;  // 34
    virtual bool IsFormTypeChild(FormType a_type) ;  // 36
    void Function2c36c0(NiPoint3* a_point, NiPoint3* a_normal);  // callee at 0x2c36c0, declared only
    BGSAIWorldLocationInteriorCell* Function4494c0();  // 0x4494c0

    std::uint8_t unknown20[0x120];  // 20
};
static_assert(sizeof(TESObjectCELL) == 0x140, "TESObjectCELL size");
