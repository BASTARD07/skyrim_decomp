// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::begin, BSTArray::end, BSTArray::empty and BSTArray::~BSTArray, which follow CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// InventoryMenu, ItemList, ItemList::Item, ItemList::Item::data, ItemList::Item::obj, StandardItemData, StandardItemData::objDesc, StandardItemData::owner, GFxValue, TESBoundObject, ExtraDataList, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, TESObjectREFR, TESObjectREFR::CreateRefHandle, ObjectRefHandle, BSSimpleList, a_object, a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the handle comes back through an out pointer, as in the merged unit bscore/TaskQueueInterface_6694c0.h
// BSTArray, BSTArray::~BSTArray, BSTArray::data, BSTArray::begin, BSTArray::end, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size, BSTArrayBase::empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::~InventoryEntryData: GUESS(low); CrashLogger calls this function InventoryEntryData::Free
// BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); which callee is which follows the merged units bscore/BSTArray.h and bscore/BSTArray_73c7e0.h
// BSTArrayHeapAllocator::Free: GUESS(low); as the merged units bscore/BSTArray.h and bscore/BSTArray_73c7e0.h
// InventoryMenu::Function946110, InventoryChanges::Function2394c0, ItemList::Function904df0, Function940d00, Function940e50, g_invalidHandle219e55c, ObjectRefHandle::value: GUESS(low)
// a_list, a_changes, a_entries, a_entry, a_item, a_outHandle, entries, entry, item, unk0C, unk04, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

class ExtraDataList;
class InventoryEntryData;
class TESBoundObject;

template <class T>
class BSSimpleList;

class ObjectRefHandle
{
public:
    std::uint32_t value;  // 00
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

class TESObjectREFR
{
public:
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_outHandle);  // callee at 0x2f60c0
};

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "entry size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool empty() const { return _size == 0; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};

// An engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Frees the block, if there is one.
    ~BSTArray()
    {
        if (_data) {
            Free();
            _size = 0;
        }
    }

    T* data() { return static_cast<T*>(_data); }
    T* begin() { return empty() ? nullptr : data(); }
    T* end() { return empty() ? nullptr : data() + _size; }
};
static_assert(sizeof(BSTArray<InventoryEntryData*>) == 0x18, "array size");

// Partial view: the entry list and the owner.
class InventoryChanges
{
public:
    // guess: collects the entries of an object
    void Function2394c0(TESBoundObject* a_object, BSTArray<InventoryEntryData*>& a_entries);  // callee at 0x2394c0

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};

// What the menus know of one item. Partial view: the other virtual functions are left out.
class StandardItemData
{
public:
    virtual ~StandardItemData();  // 00

    InventoryEntryData* objDesc;  // 08
    ObjectRefHandle     owner;    // 10
    std::uint32_t       unk14;    // 14
};
static_assert(sizeof(StandardItemData) == 0x18, "item data size");

// The list of items a menu shows. Partial view: no member is declared.
class ItemList
{
public:
    struct Item
    {
        StandardItemData data;  // 00
        GFxValue         obj;   // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "movie object offset");

    // guess: makes the list item of an entry
    Item* Function904df0(InventoryEntryData* a_entry, const ObjectRefHandle& a_owner);  // callee at 0x904df0
};

// guess: tells whether the menus show an entry
bool Function940d00(InventoryEntryData* a_entry);  // callee at 0x940d00
// guess: writes what the menu shows of an entry into its movie object
void Function940e50(InventoryEntryData* a_entry, GFxValue& a_item);  // callee at 0x940e50

class InventoryMenu
{
public:
    static void Function946110(ItemList* a_list, InventoryChanges* a_changes, TESBoundObject* a_object);  // compared: 0x946110
};
