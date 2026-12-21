// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectLAND, TESObjectLAND::sub_14025B910, TESObjectLAND::~TESObjectLAND, TESObjectLAND::GetSaveParentCell, TESObjectLAND::Load, TESObjectLAND::CreateDuplicateForm, TESObjectLAND::SetAltered, TESObjectLAND::BelongsInGroup, TESObjectLAND::CreateGroupData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::sub_14025B910: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20: GUESS(low)
// NiPoint3::Function2b6540, HeightTriple2b3950, LandData2b3950, field40: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESObjectCELL;

class NiPoint3
{
public:
    void Function2b6540();
    float x;
    float y;
    float z;
};

struct HeightTriple2b3950
{
    std::int8_t h[3];
};

struct LandData2b3950
{
    std::uint8_t unk00[0x3AD4];
    HeightTriple2b3950 heights[1089];
};

class TESObjectLAND : public TESForm
{
public:
    virtual ~TESObjectLAND();  // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
    virtual bool Load(TESFile* a_mod);  // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual void SetAltered(bool a_set);  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);  // 31
    void sub_14025B910(std::int32_t a_arg1, std::int32_t a_arg2, NiPoint3* a_out);

    std::uint8_t unknown20[0x20];  // 20
    LandData2b3950* field40;  // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
static_assert(offsetof(TESObjectLAND, field40) == 0x40, "field40 offset");
