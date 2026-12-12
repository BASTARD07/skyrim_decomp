// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList, ExtraDataList::GetByType, TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::RemoveExtraData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESBoundObject, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2ff9f0, unknown00, unknown20, unknown48, unknown88, kWeaponFormType, kExtraType12: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BSExtraData;

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t a_type);
    bool         RemoveExtraData(BSExtraData* a_extra, bool a_destroy);

    // 00
    std::uint8_t unknown00[0x18];
};
static_assert(sizeof(ExtraDataList) == 0x18, "the extra data list header occupies 0x18 bytes");

class TESBoundObject
{
public:
    // 00
    std::uint8_t unknown00[0x1a];
    // 1A
    std::uint8_t formType;
};

// The two values the compared body tests: a weapon form type and one extra data type.
constexpr std::uint8_t  kWeaponFormType = 0x28;
constexpr std::uint32_t kExtraType12    = 0x12;

class TESObjectREFR : public TESForm
{
public:
    void Function2ff9f0();  // compared: 0x2ff9f0; TODO signature: no community declaration, read it from the listing

    // 20
    std::uint8_t unknown20[0x20];
    // 40
    TESBoundObject* objectReference;
    // 48
    std::uint8_t unknown48[0x28];
    // 70
    ExtraDataList extraList;
    // 88
    std::uint8_t unknown88[0x10];
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "base object pointer offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data list offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
