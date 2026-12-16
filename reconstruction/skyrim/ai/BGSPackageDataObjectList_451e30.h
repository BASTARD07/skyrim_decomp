// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle::BSPointerHandle, ObjectRefHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSPackageDataObjectList: EXE_RTTI
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, ObjectListEntry, ObjectListEntry::unk00, ObjectListEntry::handle, ObjectListEntry::unk14, BGSPackageDataObjectList::unk00, BGSPackageDataObjectList::items: GUESS(low); the names the merged unit BGSPackageDataObjectList_451d90.h gives them
// ObjectListEntry::unk18, BGSPackageDataObjectList::Function451e30, BGSPackageDataObjectList::kNoIndex, a_unused, a_ref: GUESS(low); slot 7, declared here as a plain member; the second argument is never read
// TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08: GUESS(low)
// Community source: BSTArray::data resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Community source: BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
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
};

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

// One entry of the list. The 0x30 stride is the one this function indexes the entries with.
struct ObjectListEntry
{
    std::uint8_t    unk00[0x10];  // 00
    ObjectRefHandle handle;       // 10
    std::uint32_t   unk14;        // 14
    std::uint8_t    unk18[0x18];  // 18
};
static_assert(sizeof(ObjectListEntry) == 0x30, "ObjectListEntry size");

class BGSPackageDataObjectList
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    bool Function451e30(const void* a_unused, const TESObjectREFR* a_ref) const;

    std::uint8_t              unk00[0x20];  // 00
    BSTArray<ObjectListEntry> items;        // 20
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList items offset");
