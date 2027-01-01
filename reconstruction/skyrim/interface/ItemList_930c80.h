// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through solved units; solved units of this project; the pinned image listing; the sources named in the included headers).
// Code origin: written from the pinned image listing, after the merged unmapped/support/FreeFunction_913fe0.cpp and skyrim/interface/Filter904840_904840.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayWalkIterator, ForwardBegin and ForwardEnd from the merged skyrim_shared/forms/BGSDecalManager_200010.h, the copy constructor from f4g_14011b8c0.cpp:131 (CC0-1.0); BGSListForm::ForEachForm from the merged skyrim/interface/BGSListForm_9a7b90.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406c2650.cpp:93 (BSTArrayConstIterator: one pointer, an empty destructor and the forward step)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:131 (the copy constructor of BSTArrayConstIterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:466 resembles BGSListForm::ForEachForm (read after the match; nothing was adapted from it; CC0-1.0)
// BSTArrayWalkIterator::~BSTArrayWalkIterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the destructor and the copy constructor of its BSTArrayConstIterator
// BSTArrayWalkIterator, item, ForwardBegin, ForwardEnd, a_other, a_array: GUESS(low); the names of BGSDecalManager_200010.h, which is not included because it brings another smart pointer
// ItemList, Item, obj, BGSListForm, BGSListForm::forms, BGSListForm::ForEachForm, TESBoundObject, TESObjectREFR, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views; the template form of ForEachForm is a guess
// TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it returns the handle by value, here it fills a_out and returns it, as in skyrim/papyrus/ObjectReference_a444e0.h
// InventoryEntryData, InventoryEntryData::object, extraLists, countDelta, IsWorn, InventoryChanges, entryList, owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InventoryEntryData::IsQuestObject: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::~InventoryEntryData: GUESS(low); CrashLogger calls the function at 0x228110 Free
// InventoryEntryData::GetCountDelta, InventoryEntryData::SetCountDelta: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_count, a_object, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function940d00, unk14: GUESS(low); as in Filter904840_904840.h
// InventoryChanges::CollectEntries, a_entries: GUESS(low); as in FreeFunction_913fe0.h
// ItemFilter930c80, ItemList::Function930c80, a_changes, a_filter: GUESS(low); as in GiftMenu_9308d0.h, whose partial ItemList lacks the function that adds a line
// ItemList::Function904df0, Function940e50, a_ownerHandle, a_entry, unk00: GUESS(low)
// FormMatcher942320, target, keywordForm, matched, ItemFilter930c80::Accepts, Visitor, a_visitor, a_form, a_item, place: GUESS(low)
// g_gifterHandle3256688, g_filterList32565b8, g_showStolenItems32565c0: GUESS(low); as in GiftMenu_9308d0.h and GiftMenu_930040.h
// g_playerHandle3230774, g_nullHandle219e55c: GUESS(low); the names of many merged units
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "bscore/BSTArray_ce0980.h"
#include "bsscaleform/GFxValue.h"
#include "skyrim_shared/extradata/ExtraDataList_2dfa60.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

class Actor;

// An object that an inventory can hold.
class TESBoundObject : public TESForm
{
};

// A placed object. Partial view: only the function used here.
class TESObjectREFR : public TESForm
{
public:
    // Writes the handle of this object to a_out and returns a_out.
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // callee at 0x2f60c0
};

// One kind of item in an inventory: how many, and the stacks that differ.
class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    bool         IsQuestObject() const;                // callee at 0x228e90
    bool         IsWorn() const;                       // callee at 0x228d30
    std::int32_t GetCountDelta() const;                // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);  // callee at 0x22a560

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// What the inventory of a reference has beyond that of its base object. Partial view.
class InventoryChanges
{
public:
    // Guess: adds new entries for the stacks of a_object; the caller owns them.
    void CollectEntries(TESBoundObject* a_object, BSTArray<InventoryEntryData*>* a_entries);  // callee at 0x2394c0

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");

// A position in an array whose elements are only read.
template <class T>
class BSTArrayWalkIterator
{
public:
    explicit BSTArrayWalkIterator(const T* a_item) : item(a_item) {}
    BSTArrayWalkIterator(const BSTArrayWalkIterator& a_other) : item(a_other.item) {}
    ~BSTArrayWalkIterator() {}

    const T& operator*() const { return *item; }

    BSTArrayWalkIterator& operator++()
    {
        ++item;
        return *this;
    }

    // True until both are at the same element. That the other position comes as a copy is inferred.
    bool operator!=(BSTArrayWalkIterator a_other) const { return item != a_other.item; }

private:
    const T* item;  // 00
};

// Where a walk starts and ends; an empty array starts and ends at nothing.
template <class T>
BSTArrayWalkIterator<T> ForwardBegin(const BSTArray<T>& a_array)
{
    return BSTArrayWalkIterator<T>(a_array.empty() ? nullptr : a_array.data());
}

template <class T>
BSTArrayWalkIterator<T> ForwardEnd(const BSTArray<T>& a_array)
{
    return BSTArrayWalkIterator<T>(a_array.empty() ? nullptr : a_array.data() + a_array.size());
}

// A list of forms. Partial view.
class BGSListForm : public TESForm
{
public:
    // Hands every listed form to a_visitor until it asks to stop.
    template <class Visitor>
    void ForEachForm(Visitor& a_visitor)
    {
        for (auto place = ForwardBegin(forms); place != ForwardEnd(forms);) {
            if (a_visitor(*place) == BSContainer::ForEachResult::kStop) {
                place = ForwardEnd(forms);
            } else {
                ++place;
            }
        }
    }

    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

// Looks for one form among those it is handed. Guess: its keyword form counts as well.
class FormMatcher942320
{
public:
    explicit FormMatcher942320(TESForm* a_form) : target(a_form), keywordForm(a_form->GetKeywordForm()), matched(false) {}

    BSContainer::ForEachResult operator()(TESForm* a_form);  // callee at 0x942320

    TESForm*        target;       // 00
    BGSKeywordForm* keywordForm;  // 08
    bool            matched;      // 10
};
static_assert(sizeof(FormMatcher942320) == 0x18, "FormMatcher942320 size");

extern const BSPointerHandle<Actor> g_gifterHandle3256688;     // data at 0x3256688
extern const BSPointerHandle<Actor> g_playerHandle3230774;     // data at 0x3230774
extern const ObjectRefHandle        g_nullHandle219e55c;       // data at 0x219e55c; the handle that names nothing
extern BGSListForm*                 g_filterList32565b8;       // data at 0x32565b8
extern bool                         g_showStolenItems32565c0;  // data at 0x32565c0

// Chooses what the gift menu lists. It has no data of its own; the menu's settings are globals.
struct ItemFilter930c80
{
    // Whether the menu lists the entry. Takes the stacks that somebody owns out of the count when stolen goods are not shown.
    bool Accepts(InventoryEntryData* a_entry) const;
};

// The list of a menu that shows items. Partial view.
struct ItemList
{
    // One line of the list. Partial view up to its script object.
    struct Item
    {
        std::uint64_t unk00[3];  // 00
        GFxValue      obj;       // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "ItemList::Item::obj offset");

    // Adds a line for the entry and returns it.
    Item* Function904df0(InventoryEntryData* a_entry, const ObjectRefHandle& a_ownerHandle);  // callee at 0x904df0

    void Function930c80(InventoryChanges* a_changes, TESBoundObject* a_object, const ItemFilter930c80& a_filter);  // compared: 0x930c80
};

bool Function940d00(InventoryEntryData* a_entry);                   // callee at 0x940d00; guess: whether the menus show the entry
void Function940e50(InventoryEntryData* a_entry, GFxValue* a_out);  // callee at 0x940e50; guess: describes the entry to the script
