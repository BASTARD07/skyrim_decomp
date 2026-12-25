// Source exposure: mixed (community declarations; CrashLogger PDB layout; sibling sources through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArrayIterator, GiftArray::begin and GiftArray::end, which follow the solved unit bscore/BSTArray_524890.h and its sibling source
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp:139 (BSTArrayIterator, as credited in bscore/BSTArray_524890.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:6 (BSTArrayIterator::BSTArrayIterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315 (BSTArrayIterator::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:318 (BSTArrayIterator::operator++)
// GiftMenu, GiftMenu::itemList, GiftMenu::itemCard, GiftMenu::unk58, ItemList, ItemCard, TESForm, TESObjectREFR, Actor, ActorHandle, InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in bsscript/GameFunctions_35c9a0.h
// BSTArrayIterator, BSTArrayIterator::current, BSTArray::GetData (GiftArray::GetData here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bscore/BSTArray_524890.h
// GiftArray, GiftArray::begin, GiftArray::end, BSTArrayIterator::operator*, BSTArrayIterator::operator++, BSTArrayIterator::operator!=, a_array, a_index, a_other: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_handle, a_out: STANDIN GUESS(low); after skyrim/ai/DialoguePackage_7b91d0.h and skyrim/magic/CommandEffect_5c4970.h
// g_gifterHandle3256688: GUESS(low); named as in GiftMenu_930040.h
// GiftMenu::Function9308d0, ItemList::Function903920, ItemList::Function930c80, a_item, a_changes, a_result, GiftMenu::unk00, TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class InventoryChanges;
struct ItemCard;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

// The handle lookup that this menu calls.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
extern ActorHandle g_gifterHandle3256688;  // data at 0x3256688

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // An empty array gives an iterator to nothing.
    template <class A>
    BSTArrayIterator(A& a_array, std::uint32_t a_index)
    {
        if (a_array.size == 0) {
            current = nullptr;
        } else {
            current = a_array.GetData() + a_index;
        }
    }

    T& operator*() const { return *current; }
    BSTArrayIterator& operator++()
    {
        ++current;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& a_other) const { return current != a_other.current; }

    T* current;  // 0
};

// An engine array that can be walked.
template <class T>
class GiftArray : public BSTArray<T>
{
public:
    T* GetData() { return static_cast<T*>(this->data); }
    // The first and the past-the-end position; both are null while the array is empty.
    BSTArrayIterator<T> begin() { return BSTArrayIterator<T>(*this, 0); }
    BSTArrayIterator<T> end() { return BSTArrayIterator<T>(*this, this->size); }
};

struct ItemList
{
    void Function903920(void* const& a_item);                                     // callee at 0x903920
    void Function930c80(InventoryChanges* a_changes, void* a_item, bool* a_result);  // callee at 0x930c80
};

// A partial view, without the base.
class GiftMenu
{
public:
    void Function9308d0();  // compared: 0x9308d0

    std::uint8_t     unk00[0x48];  // 00
    ItemList*        itemList;     // 48
    ItemCard*        itemCard;     // 50
    GiftArray<void*> unk58;        // 58
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(offsetof(GiftMenu, unk58) == 0x58, "GiftMenu::unk58 offset");
