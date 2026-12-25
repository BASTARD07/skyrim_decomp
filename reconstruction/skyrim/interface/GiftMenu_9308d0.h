// Source exposure: mixed (community declarations; CrashLogger PDB layout; sibling sources through a solved unit; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTArrayIterator, which follows the solved unit bscore/BSTArray_524890.h and the cited sibling sources, BSTArray::begin and BSTArray::end, which follow the solved unit bscore/BSTEventSource_cf2b60.h, and BSTArray::Clear, which follows bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp:139 (BSTArrayIterator, as credited in bscore/BSTArray_524890.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:6 (BSTArrayIterator::BSTArrayIterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:315 (BSTArrayIterator::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140219d00.cpp:318 (BSTArrayIterator::operator++)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::GetData (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_2_o2.cpp:122 resembles BSTArray::begin (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_2_o2.cpp:127 resembles BSTArray::end (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403559b0.cpp:62 resembles BSTArray::Clear (named by the origin check after the code was written; CC0-1.0)
// GiftMenu, GiftMenu::itemList, GiftMenu::itemCard, GiftMenu::unk58, ItemList, ItemCard, TESForm, TESObjectREFR, Actor, ActorHandle, InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in bsscript/GameFunctions_35c9a0.h
// BSTArrayIterator, BSTArrayIterator::current, BSTArray::GetData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bscore/BSTArray_524890.h
// BSTArray, BSTArray::begin, BSTArray::end, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size (in BSTArray here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Clear, BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unk0C, BSTArray::unk14: GUESS(low); as in bscore/BSTArray.h
// BSTArrayIterator::operator*, BSTArrayIterator::operator++, BSTArrayIterator::operator!=, a_array, a_index, a_other: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80, a_out: STANDIN GUESS(low); as in skyrim/magic/CommandEffect_5c4970.h; skyrim/ai/DialoguePackage_7b91d0.h calls the manager HandleManager7b91d0
// BSPointerHandleManagerInterface::a_handle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_gifterHandle3256688: GUESS(low); named as in GiftMenu_930040.h
// GiftMenu::Function9308d0, ItemList::Function903920, ItemList::Function930c80, a_item, a_changes, a_result, GiftMenu::unk00, TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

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

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0

    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// An engine array whose elements need no destructor.
template <class T>
class BSTArray : public BSTArrayHeapAllocator
{
public:
    T* GetData() { return static_cast<T*>(data); }
    // The first and the past-the-end position; both are null while the array is empty.
    BSTArrayIterator<T> begin() { return BSTArrayIterator<T>(*this, 0); }
    BSTArrayIterator<T> end() { return BSTArrayIterator<T>(*this, size); }

    // Gives the storage back and forgets the elements.
    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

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
    BSTArray<void*>  unk58;        // 58
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(offsetof(GiftMenu, unk58) == 0x58, "GiftMenu::unk58 offset");
