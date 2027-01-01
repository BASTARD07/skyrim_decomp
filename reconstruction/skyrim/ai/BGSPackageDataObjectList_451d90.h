// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSPackageDataObjectList: EXE_RTTI
// ObjectListEntry, ObjectListEntry::unk00, ObjectListEntry::handle, ObjectListEntry::unk14, ObjectListEntry::object, BGSPackageDataObjectList::Function451d90, BGSPackageDataObjectList::unk00, BGSPackageDataObjectList::items: GUESS(low); slot 5, declared here as a plain member; the entries sit in the array by value
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESForm, TESObjectREFR, TESObjectREFR::data, OBJ_REFR::objectReference, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "../../bscore/BSTArray.h"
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

struct ObjectListEntry
{
    std::uint8_t    unk00[0x10];  // 00
    ObjectRefHandle handle;       // 10
    std::uint32_t   unk14;        // 14
    TESBoundObject* object;       // 18
};
static_assert(sizeof(ObjectListEntry) == 0x20, "ObjectListEntry size");

class BGSPackageDataObjectList
{
public:
    TESBoundObject* Function451d90() const;

    std::uint8_t              unk00[0x20];  // 00
    BSTArray<ObjectListEntry> items;        // 20
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList items offset");
