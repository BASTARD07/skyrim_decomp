// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointFunctionDataSpellItem, BGSEntryPointFunctionDataSpellItem::ResolveForms, BGSEntryPointFunctionDataSpellItem::LoadFunctionData, BGSEntryPointFunctionData, BGSEntryPointFunctionData::~BGSEntryPointFunctionData, TESFile, TESForm, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointFunctionDataSpellItem::ResolveForms: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointFunctionData, BGSEntryPointFunctionDataSpellItem, TESFile, TESForm, SpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointFunctionDataSpellItem::Slot01, BGSEntryPointFunctionDataSpellItem::formID, BGSEntryPointFunctionDataSpellItem::spell, BGSEntryPointFunctionDataSpellItem::unk0C, TESForm::~TESForm, GetCompileIndexForOwner38e540, AddCompileIndex38e540, LookupFormByID38e540: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();  // 00
};

class SpellItem : public TESForm
{
};

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();  // 00
};

class BGSEntryPointFunctionDataSpellItem : public BGSEntryPointFunctionData
{
public:
    virtual void Slot01();  // 01
    virtual bool LoadFunctionData(TESFile* a_mod);  // 02
    virtual void ResolveForms(TESFile* a_file);  // 03, compared: 0x38e540

    union
    {
        std::uint32_t formID;  // 08
        SpellItem* spell;  // 08
    };
};
static_assert(offsetof(BGSEntryPointFunctionDataSpellItem, formID) == 0x08, "formID offset");
static_assert(sizeof(BGSEntryPointFunctionDataSpellItem) == 0x10, "BGSEntryPointFunctionDataSpellItem size");
