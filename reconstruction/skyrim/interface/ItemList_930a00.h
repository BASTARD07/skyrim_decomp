// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling symbol map names through a merged unit; sibling names through the merged units; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryChanges::GetOwnerHandle from the merged skyrim_shared/inventory/InventoryEntryData_2284d0.h; BGSListForm::ForEachForm, BSTArray and its iterators from the merged skyrim/interface/BGSListForm_9a7b90.h (MIT); TESObjectREFR::AsActor from the merged skyrim_shared/refs/TESObjectREFR_69ff80.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_2_f4.cpp:265 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bc550.cpp:9 resembles BSTArrayIterator (opened after drafting, to compare; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_a_o2.cpp:862 resembles BSTArrayIterator::operator* (named by the origin check after a member was renamed; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_6_f2.cpp:132 resembles BSTArrayIterator::operator++ (named by the origin check after a member was renamed; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:87 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:89 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:466 resembles BGSListForm::ForEachForm (opened after drafting, to compare; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_0_o2.cpp:494 resembles BGSListForm::ForEachForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObject, TESBoundObject, TESObjectREFR, Actor, BSSimpleList, InventoryEntryData, InventoryChanges, ItemList, ItemList::Item, BGSListForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared again because the merged headers with the item list bring an extra data list without GetOwner and GetCount
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESForm::Is, FormType, FormType::KeyMaster, FormType::ActorCharacter, TESObjectREFR::CreateRefHandle, ActorHandle, BGSKeywordForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, InventoryEntryData::IsQuestObject, InventoryEntryData::IsWorn, InventoryChanges::entryList, InventoryChanges::owner, BSSimpleList::item, BSSimpleList::next, ItemList::Item::obj, BGSListForm::forms, BGSListForm::ForEachForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the template form of ForEachForm is a guess
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee at 0x942320 answers 0 to stop
// InventoryChanges::GetInventoryItemAt, a_entryIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, QBuffer, BSTArrayIterator, BSTArray::Begin, End: SYMBOLS(tesv-2013-map); as in the merged BGSListForm_9a7b90.h
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::GetOwnerHandle, InventoryEntryData::Function940d00, InventoryEntryData::Function940e50, Actor::Function941130, ItemList::Function904df0, TESObjectREFR::AsActor, GetKeywordForm: GUESS(low); as in the merged units for these addresses
// InventoryEntryData::GetCountDelta, InventoryEntryData::SetCountDelta: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged units for these addresses
// a_type, a_object, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FillItemList930a00, ItemFilter930a00, a_itemList, a_changes, a_filter: GUESS(low); as in the merged skyrim/interface/GiftMenu_930840.h
// g_filterList32565b8, g_showStolenItems32565c0, g_gifterHandle3256688, g_playerHandle3230774, g_invalidHandle219e55c: GUESS(low); as in the merged units that use these addresses
// ItemFilter930a00::Accepts, FormMatcher942320, FormMatcher942320::target, keywords, matched, a_target, a_form, a_entry, a_ownerHandle, a_visitor, Visitor, place, Iterator, Allocator, T, other, BSTArrayIterator::item, ReferencePtr: GUESS(low)
// matcher, owned, node, ownerHandle, carrier, actor, index, entry, line, TESForm::unk1B, TESForm::unk1C, InventoryEntryData::unk14, ItemList::Item::unk00: GUESS(low)
// BaseFormComponent, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"
#include "declarations/BSTEventSink.h"
#include "declarations/BaseFormComponent.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/extradata/ExtraDataList_2dfa60.h"

class Actor;
class BGSKeywordForm;
class InventoryChanges;

enum class FormType : std::uint8_t
{
    KeyMaster = 0x2D,
    ActorCharacter = 0x3E
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00

    // Whether the form is of this type.
    bool Is(FormType a_type) const { return formType == a_type; }

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
};

BGSKeywordForm* GetKeywordForm(TESForm* a_form);  // callee at 0x1d8a50

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
public:
    void Function941130(InventoryChanges* a_changes);  // callee at 0x941130
};

inline Actor* TESObjectREFR::AsActor()
{
    return Is(FormType::ActorCharacter) ? static_cast<Actor*>(this) : nullptr;
}

using ActorHandle = BSPointerHandle<Actor>;
using ReferencePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class InventoryEntryData
{
public:
    ~InventoryEntryData();                             // callee at 0x228110
    bool         Function940d00();                     // callee at 0x940d00
    void         Function940e50(GFxValue* a_object);   // callee at 0x940e50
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

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

class InventoryChanges
{
public:
    InventoryEntryData* GetInventoryItemAt(std::int32_t a_entryIndex);  // callee at 0x238940

    // The number of the handle of the reference that carries the inventory, or of the empty handle.
    std::uint32_t GetOwnerHandle() const
    {
        if (owner) {
            return owner->CreateRefHandle().handle;
        }
        return g_invalidHandle219e55c;
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");

struct ItemList
{
    // One line of the list. Partial view up to its script object.
    struct Item
    {
        std::uint64_t unk00[3];  // 00
        GFxValue      obj;       // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "ItemList::Item::obj offset");

    Item* Function904df0(InventoryEntryData* a_entry, const ObjectRefHandle& a_ownerHandle);  // callee at 0x904df0
};

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

template <class T, class Allocator>
class BSTArray;

// A place in an engine array whose element may be changed.
template <class T>
class BSTArrayIterator
{
public:
    // Copies the place. The class of the same name in the sibling file f4g_1404bc550.cpp has this constructor and the
    // destructor below as well (lines 9 and 10).
    BSTArrayIterator(const BSTArrayIterator& other) : item(other.item) {}
    // Owns nothing.
    ~BSTArrayIterator() {}

    bool operator!=(BSTArrayIterator other) const { return item != other.item; }

    T& operator*() const { return *item; }

    BSTArrayIterator& operator++()
    {
        ++item;
        return *this;
    }

protected:
    // Starts at an element.
    explicit BSTArrayIterator(T* a_item) : item(a_item) {}

    T* item;  // 00

    template <class, class>
    friend class BSTArray;
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return size; }

protected:
    std::uint32_t size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void* QBuffer() { return data; }

private:
    void*         data;       // 00
    std::uint32_t capacity;   // 08
};

// An engine array.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    // The first element, or null when the array is empty.
    Iterator Begin()
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    // The place after the last element, or null when the array is empty.
    Iterator End()
    {
        return Iterator(QSize() == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};

// A list of forms.
class BGSListForm : public TESForm
{
public:
    // Hands every listed form to a_visitor until it asks to stop.
    template <class Visitor>
    void ForEachForm(Visitor& a_visitor)
    {
        for (auto place = forms.Begin(); place != forms.End();) {
            if (a_visitor(*place) == BSContainer::ForEachResult::kStop) {
                place = forms.End();
            } else {
                ++place;
            }
        }
    }

    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

// Looks for an object in a list of forms: the object itself or a keyword it has.
class FormMatcher942320
{
public:
    explicit FormMatcher942320(TESForm* a_target) : target(a_target), keywords(GetKeywordForm(a_target)), matched(false) {}

    BSContainer::ForEachResult operator()(TESForm* a_form);  // callee at 0x942320

    TESForm*        target;    // 00
    BGSKeywordForm* keywords;  // 08
    bool            matched;   // 10
};
static_assert(offsetof(FormMatcher942320, matched) == 0x10, "FormMatcher942320::matched offset");

extern const ActorHandle     g_playerHandle3230774;     // data at 0x3230774
extern ActorHandle           g_gifterHandle3256688;     // data at 0x3256688
extern BGSListForm*          g_filterList32565b8;       // data at 0x32565b8
extern bool                  g_showStolenItems32565c0;  // data at 0x32565c0

// Says which entries the gift menu lists.
struct ItemFilter930a00
{
    bool Accepts(InventoryEntryData* a_entry) const;
};

// Adds the entries of an inventory to an item list.
void FillItemList930a00(ItemList* a_itemList, InventoryChanges* a_changes, const ItemFilter930a00& a_filter);  // compared: 0x930a00
