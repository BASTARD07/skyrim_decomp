// Source exposure: mixed (pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStandardSoundDef, InitSound, outputModel, conditions, BGSSoundOutput: CRASHLOGGER_PDB(59818@2026.10.24); PDB names for the class, its members and the cast target, never identity evidence
// GetFile, AddCompileIndex, LookupByID: GUESS(low); free-function spellings of the TESForm members this body calls (header-gap TESForm)
// BGSSoundDescriptor_InitSound, TESCondition::InitItem: GUESS(low); callees named from their call position only
#pragma once

#include <cstdint>
#include <cstddef>

#include "skyrim_shared/audio/BGSSoundDescriptor.h"
#include "declarations/TESForm.h"

class TESFile;
class TESCondition;
class BGSSoundOutput;

TESFile* GetFile(TESForm* a_this, std::int32_t a_idx);
void AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
TESForm* LookupByID(std::uint32_t a_id);
void BGSSoundDescriptor_InitSound(BGSSoundDescriptor* a_this, TESForm* a_src);

class TESCondition
{
public:
    void InitItem(TESForm* a_owner);
};

class BGSSoundOutput : public TESForm
{
public:
    virtual ~BGSSoundOutput();
};

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    virtual ~BGSStandardSoundDef();        // 00
    virtual void Unk_01();                 // 01
    virtual void Unk_02();                 // 02
    virtual void InitSound(TESForm* a_src);  // 03, compared: 0x32bdf0
    virtual bool LoadSound(TESFile* a_mod);  // 04
    virtual std::uint32_t GetType() const;   // 05
    virtual void Unk_06();                  // 06

    std::uint8_t unknown18[0x28];   // 18
    TESCondition* conditions;      // 40
    BGSSoundOutput* outputModel;   // 48
    std::uint8_t unknown50[0x08];   // 50
};
static_assert(sizeof(BGSStandardSoundDef) == 0x58, "BGSStandardSoundDef size");
static_assert(offsetof(BGSStandardSoundDef, conditions) == 0x40, "conditions offset");
static_assert(offsetof(BGSStandardSoundDef, outputModel) == 0x48, "output model offset");
