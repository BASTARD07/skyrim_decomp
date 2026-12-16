// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, BSPointerHandle::BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSPackageDataRefOLD::Function44dc70, BGSPackageDataRefOLD::unk00, BGSPackageDataRefOLD::value: GUESS(low); virtual slot 0x5, declared here as a plain member; value is the stored reference handle, the name the merged unit BGSPackageDataRefOLD.h gives it
// TESForm, TESObjectREFR, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, NiPoint3, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, a_unused: GUESS(low)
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

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

class BGSPackageDataRefOLD
{
public:
    TESBoundObject* Function44dc70(void* a_unused) const;

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t value;        // 18
};
static_assert(offsetof(BGSPackageDataRefOLD, value) == 0x18, "BGSPackageDataRefOLD handle offset");
