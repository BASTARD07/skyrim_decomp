// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GuardPackageData, TESPackageData: EXE_RTTI; the function is in slot 5 of the vftable of GuardPackageData
// GuardPackageData::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackageData::Copy, TESPackageData::Compare, TESPackageData::InitItem, TESPackageData::SaveGame, TESPackageData::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BGSSaveFormBuffer, a_package, a_form, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk0C, unk10: GUESS(low)
#pragma once

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

#include <cstdint>

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class TESForm;
class BGSSaveFormBuffer;

class TESPackageData
{
public:
    virtual ~TESPackageData();                                      // 00
    virtual void Copy(TESPackageData* a_package, TESForm* a_form);  // 01
    virtual bool Compare(TESPackageData* a_package);                // 02
    virtual void InitItem(TESForm* a_form);                         // 03
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                // 04
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                // 05
};

class GuardPackageData : public TESPackageData
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint8_t unk10;   // 10
};
