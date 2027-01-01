// Source exposure: mixed (pinned image, run-time type information, community declarations and CrashLogger layouts).
// Code origin: declarations from the guard and follow package data units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackageData: EXE_RTTI
// TESPackageData, TESPackageData::~TESPackageData, TESPackageData::Copy, TESPackageData::Compare, TESPackageData::InitItem, TESPackageData::SaveGame, TESPackageData::LoadGame, a_package, a_form, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackageData: CRASHLOGGER_PDB(59818@2026.10.24); size and slot order
#pragma once

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESForm;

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
static_assert(sizeof(TESPackageData) == 0x8, "TESPackageData size");
