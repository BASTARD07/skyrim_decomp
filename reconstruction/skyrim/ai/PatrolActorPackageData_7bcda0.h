// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24); its deleting destructor 0x7bd2b0 calls the compared function; the merged unit unmapped/leaves/PatrolActorPackageData_7bc510.h uses the same class name
// PatrolActorPackageData::Function7bcda0, PatrolActorPackageData::unk00, PatrolActorPackageData::patrolRefs, PatrolActorPackageData::unk30, PatrolActorPackageData::currentRef, PatrolRefPtr: STANDIN GUESS(low)
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same shape as the merged unit skyrim/ai/BGSPackageDataObjectList_451e30.h
// BSTArrayHeapAllocator::unk0C: GUESS(low)
// ExtraDataList::Function16e140, a_value: GUESS(low); the merged unit leaves/ExtraDataListMore_02.h records 0x16e140 under the same name with a pointer argument
// ExtraDataList, TESObjectREFR::extraList, TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, ExtraDataList::unk00: GUESS(low)
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Community source: BSTArray::data resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Community source: BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class ExtraDataList
{
public:
    void Function16e140(void* a_value);  // compared callee: 0x16e140

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using PatrolRefPtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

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
static_assert(sizeof(BSTArray<ObjectRefHandle>) == 0x18, "BSTArray size");

class PatrolActorPackageData
{
public:
    void Function7bcda0();

    std::uint8_t              unk00[0x18];  // 00
    BSTArray<ObjectRefHandle> patrolRefs;  // 18
    std::uint8_t              unk30[0x08];  // 30
    std::uint32_t             currentRef;   // 38
};
static_assert(offsetof(PatrolActorPackageData, patrolRefs) == 0x18, "PatrolActorPackageData::patrolRefs offset");
static_assert(offsetof(PatrolActorPackageData, currentRef) == 0x38, "PatrolActorPackageData::currentRef offset");
