// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, BSPointerHandle::BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSPackageDataRefOLD::Function44dcf0, BGSPackageDataRefOLD::unk00, BGSPackageDataRefOLD::value: GUESS(low); virtual slot 0x7, declared here as a plain member; value is the stored reference handle, the name the merged unit BGSPackageDataRefOLD.h gives it
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, a_unused, a_ref: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
};

class BGSPackageDataRefOLD
{
public:
    bool Function44dcf0(void* a_unused, TESObjectREFR* a_ref) const;

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value;        // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, value) == 0x18, "BGSPackageDataRefOLD handle offset");
