// Source exposure: mixed (sibling sources, found by the origin check only; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original; the listing and the declarations labelled in the header only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// InventoryMenu, Actor, PlayerCharacter, TESObjectREFR, TESForm: EXE_RTTI
// InventoryMenu::itemList, ItemList, ItemList::Item, obj, InventoryChanges, InventoryChanges::owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESBoundObject, FormType, ActorCharacter, TESForm::formType, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/refs/TESObjectREFR_22b2c0.cpp
// TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/ConsoleFunctions_379f60.h
// InventoryChanges::GetInventoryItemAt: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function941130, a_changes: GUESS(low); as in the merged unit skyrim_shared/actors/PlayerCharacter_941130.h, which gives it to the player character
// g_player3230778, g_invalidHandle219e55c: GUESS(low); as in the merged units bsscript/Actor_a02de0.h and skyrim/magic/CommandEffect_5c48a0.h
// InventoryMenu::Function9457b0, ItemList::Function904f70, ItemList::Function904df0, Function940d00, Function940e50, InventoryChanges::GetOwnerHandle, TESObjectREFR::AsActor, ReferencePtr, a_entryIndex, a_entry, a_ownerHandle, a_object: GUESS(low)
// unk00, unk08, unk14, unk1B: GUESS(low); regions no code here reads
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class InventoryChanges;
class TESBoundObject;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* GetInventoryChanges();  // compared callee: 0x22b2c0
    ObjectRefHandle   CreateRefHandle();      // compared callee: 0x2f60c0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
public:
    void Function941130(InventoryChanges* a_changes);  // compared callee: 0x941130
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter*    g_player3230778;          // data at 0x3230778
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

class InventoryEntryData
{
public:
    ~InventoryEntryData();  // compared callee: 0x228110

    TESBoundObject* object;      // 00
    void*           extraLists;  // 08
    std::int32_t    countDelta;  // 10
    std::uint32_t   unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Partial view: only the owner is read.
class InventoryChanges
{
public:
    InventoryEntryData* GetInventoryItemAt(std::int32_t a_entryIndex);  // callee at 0x238940

    // The handle of the reference that owns the items, or the empty handle.
    ObjectRefHandle GetOwnerHandle() const { return ObjectRefHandle{ owner ? owner->CreateRefHandle().handle : g_invalidHandle219e55c }; }

    std::uint64_t  unk00;  // 00
    TESObjectREFR* owner;  // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");

class ItemList
{
public:
    struct Item
    {
        std::uint8_t unk00[0x18];  // 00
        GFxValue     obj;          // 18
    };
    static_assert(offsetof(Item, obj) == 0x18, "ItemList::Item::obj offset");

    void  Function904f70();                                                              // callee at 0x904f70
    Item* Function904df0(InventoryEntryData* a_entry, const ObjectRefHandle& a_ownerHandle);  // callee at 0x904df0
};

bool Function940d00(InventoryEntryData* a_entry);                      // callee at 0x940d00
void Function940e50(InventoryEntryData* a_entry, GFxValue* a_object);  // callee at 0x940e50

// Partial view: the item list sits after the menu base and the root object.
class InventoryMenu
{
public:
    void Function9457b0();  // compared: 0x9457b0

    std::uint8_t unk00[0x48];  // 00
    ItemList*    itemList;     // 48
};
static_assert(offsetof(InventoryMenu, itemList) == 0x48, "InventoryMenu::itemList offset");
