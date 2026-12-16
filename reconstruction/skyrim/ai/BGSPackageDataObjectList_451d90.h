// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSPackageDataObjectList: EXE_RTTI
// BSTArray, BSTArray::_size, BSTArray::empty, BSTArray::front: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::_data, BSTArray::_capacity: GUESS(low); the community headers keep these two in the array's allocator base, folded in here
// BSTArray::unk0C, ObjectListEntry, ObjectListEntry::unk00, ObjectListEntry::handle, ObjectListEntry::unk14, ObjectListEntry::object, BGSPackageDataObjectList::Function451d90, BGSPackageDataObjectList::unk00, BGSPackageDataObjectList::items: GUESS(low); slot 5, declared here as a plain member; the entries sit in the array by value
// TESForm, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30: GUESS(low)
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

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

template <class T>
class BSTArray
{
public:
    bool     empty() const { return _size == 0; }
    const T& front() const { return _data[0]; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
};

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
