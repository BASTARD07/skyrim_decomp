// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and the cited community bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_6_o2.cpp:125
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSOverridePackCollection::ValidPackListForQuestFilter and TESForm's initialized test follow the first cited sibling body (CC0-1.0); this game leaves the walk by moving to the end of the list. BSTArrayIterator, BSTArray::begin and BSTArray::end follow the second one (CC0-1.0). BSTArray::data, BSTArrayBase::size and BSTArrayBase::empty follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT)
// BGSOverridePackCollection, BGSListForm, BGSListForm::forms, TESPackage, TESPackage::ownerQuest, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, offsets as in RE/B/BGSListForm.h and RE/T/TESPackage.h
// BGSOverridePackCollection::ValidPackListForQuestFilter, apForm, TESPackage::iOwnerQuestID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::packData, TESPackage::data, TESPackage::packLoc, TESPackage::packTarg, TESPackage::idleCollection, TESPackage::packSched, TESPackage::packConditions, TESPackage::combatStyle, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_DATA::interruptOverrideType, PACKAGE_DATA::maxSpeed, PACKAGE_DATA::foBehaviorFlags, PACKAGE_DATA::packageSpecificFlags, PackageSchedule, TESCondition, TESCondition::head, TESConditionItem, TESPackageData, PackageLocation, PackageTarget, BGSIdleCollection, TESCombatStyle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h
// PACK_SCHED_DATA, PACK_SCHED_DATA::month, PACK_SCHED_DATA::dayOfWeek, PACK_SCHED_DATA::date, PACK_SCHED_DATA::hour, PACK_SCHED_DATA::minute, PACK_SCHED_DATA::duration, PackageSchedule::psData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h
// TESPackage::IsInitialized: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in TESForm there, with the body shape of the first cited sibling
// a_quest, kInitializedBit, kPackageFormType, kFormListFormType, kLastFile, TESPackage::unk2C, TESPackage::unk5C, PACKAGE_DATA::unk07, PACK_SCHED_DATA::unk05: GUESS(low); the two form type values are Package and FormList of RE/F/FormTypes.h
// GetFormFile, AddFormCompileIndex, a_form, a_index, a_id, a_file: GUESS(low); as in the merged unit skyrim/camera/BGSCameraPath_316990.h
// BSTArrayIterator, BSTArrayIterator::pEntry, apEntry, aRhs, iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, BSTArray::data, BSTArray::begin, BSTArray::end, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::empty, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// TESForm, TESFile, FormType: declared in skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"

TESFile* GetFormFile(const TESForm* a_form, std::int32_t a_index);   // callee at 0x1e5ae0
void     AddFormCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00

constexpr FormType     kPackageFormType = static_cast<FormType>(0x4F);
constexpr FormType     kFormListFormType = static_cast<FormType>(0x5B);
// A negative index asks for the last file a form comes from.
constexpr std::int32_t kLastFile = -1;

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    // The number of elements.
    std::uint32_t size() const { return _size; }
    // Whether there are no elements.
    bool empty() const { return _size == 0; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at the given entry.
    BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}

    bool operator!=(const BSTArrayIterator& aRhs) const { return pEntry != aRhs.pEntry; }
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }
    T& operator*() const { return *pEntry; }

    T* pEntry;  // 00
};

// An engine array: the storage pointer and the element count.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    typedef BSTArrayIterator<T> iterator;

    // The storage.
    T* data() const { return static_cast<T*>(_data); }
    // The first element, or a null position when the array is empty.
    iterator begin() const { return iterator(empty() ? nullptr : data()); }
    // One past the last element, or a null position when the array is empty.
    iterator end() const { return iterator(empty() ? nullptr : data() + size()); }
};

class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

class TESQuest : public TESForm
{
};

class BGSIdleCollection;
class PackageLocation;
class PackageTarget;
class TESCombatStyle;
class TESPackageData;
struct TESConditionItem;

struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 00
    std::uint8_t  packType;               // 04
    std::uint8_t  interruptOverrideType;  // 05
    std::uint8_t  maxSpeed;               // 06
    std::uint8_t  unk07;                  // 07
    std::uint16_t foBehaviorFlags;        // 08
    std::uint16_t packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

struct PACK_SCHED_DATA
{
    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::uint8_t unk05[3];   // 05
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    PACK_SCHED_DATA psData;  // 00
};

class TESCondition
{
public:
    TESConditionItem* head;  // 00
};

class TESPackage : public TESForm
{
public:
    static constexpr std::uint32_t kInitializedBit = 3;

    // Whether the references of this form are resolved.
    bool IsInitialized() const { return (formFlags >> kInitializedBit) & 1; }

    PACKAGE_DATA       packData;        // 20
    std::uint32_t      unk2C;           // 2C
    TESPackageData*    data;            // 30
    PackageLocation*   packLoc;         // 38
    PackageTarget*     packTarg;        // 40
    BGSIdleCollection* idleCollection;  // 48
    PackageSchedule    packSched;       // 50
    std::uint32_t      unk5C;           // 5C
    TESCondition       packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    // The owner is a form id until the package is initialized.
    union
    {
        TESQuest*     ownerQuest;     // 70
        std::uint32_t iOwnerQuestID;  // 70
    };
};
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage::ownerQuest offset");

class BGSOverridePackCollection
{
public:
    static bool ValidPackListForQuestFilter(TESForm* apForm, TESQuest* a_quest);
};
