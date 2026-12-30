// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSPackageDataRef: EXE_RTTI
// BGSPackageDataRef::Function453b70, BGSPackageDataRef::unk00, BGSPackageDataRef::unk18: GUESS(low); virtual slot 5, declared here as a plain member
// PackageTargetKey, PackageTargetKey::unk00, PackageTargetKey::unk08, PackageTargetResolver, PackageTargetResolver::Function4a5a30, a_key: GUESS(low); the names the merged unit BGSPackageDataRef_453cc0.h gives them
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESForm, TESObjectREFR, TESObjectREFR::data, OBJ_REFR::objectReference, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

// A 16-byte description of the package's target.
struct PackageTargetKey
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class PackageTargetResolver
{
public:
    // Returns the handle of the reference the key names. The image passes the caller's key address straight through.
    ObjectRefHandle Function4a5a30(const PackageTargetKey& a_key);
};

class BGSPackageDataRef
{
public:
    TESBoundObject* Function453b70(const PackageTargetKey& a_key) const;

    std::uint8_t           unk00[0x18];  // 00
    PackageTargetResolver* unk18;        // 18
};
static_assert(offsetof(BGSPackageDataRef, unk18) == 0x18, "BGSPackageDataRef resolver offset");
