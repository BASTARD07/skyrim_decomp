// Source exposure: mixed (2013 linker map; community headers; CrashLogger PDB names and layouts; sibling symbol map; merged units of this project; the pinned image listing; merged units of this project: bscore/AutoMemContext.h, bscore/BSSimpleList.h, bscore/MemoryManager.h, skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: adapted from the project's earlier draft of 0x2351b0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::GetWorstAmmo, TESAmmo::data, AMMO_DATA, AMMO_DATA::flags, AMMO_DATA::pa09, TESContainer::HasItem, ContainerObject, ContainerObject::count, ContainerObject::obj, ContainerObject::itemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formID, TESForm::formType, TESBoundObject, AMMO_DATA::projectile, AMMO_DATA::damage, BGSProjectile, TESObjectREFR::GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::containerObjects, TESContainer::numContainerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim_shared/extradata/ExtraDataList_164c80
// ExtraDataList::HasLeveledItem: SYMBOLS(tesv-2013-map); name as in the merged unit skyrim_shared/extradata/ExtraDataList_164840
// TESContainer::GetItemCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/forms/TESContainer
// InventoryChanges::GetObjectInList: GUESS(low); merged as a function of its own in unmapped/support/FreeFunction_234120.cpp (0x234120)
// InventoryEntryData::GetFirstExtraList: GUESS(low); the merged unit skyrim_shared/actors/Actor_6ca170.h has the same accessor
// BSSimpleList, MemoryManager, AutoMemContext, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, m_item, m_pkNext, Instance, handle: from the headers of the same names in bscore/ and skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSSimpleList.h and bscore/MemoryManager.h, labelled there
// TESAmmo::IsBoltAmmo, TESAmmo::kAmmoFormType, TESAmmo::kNonBoltBit, TESAmmo::IsKind, InventoryChanges::GetOwnerContainer, ExtraDataList::IsExtraDefaultforContainer, ContainerOf, a_leveled: GUESS(low)
// ObjectRefHandle: GUESS(low); the community headers have this name as an alias of BSPointerHandle<TESObjectREFR>
// unk00, unk08, unk10, unk18, unk1B, unk20: GUESS(low)
// Adapted bodies: InventoryChanges::GetWorstAmmo, from the project's earlier draft of 0x2351b0 (drafts/sse-steam-1-7-104); InventoryChanges::GetObjectInList, after FindInventoryEntryByRefFormID_234120 of the merged unit unmapped/support/FreeFunction_234120.cpp
// InventoryChanges, InventoryEntryData, TESForm, TESAmmo, ExtraDataList, TESObjectREFR, TESContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); skyrim_shared/inventory/InventoryChanges.h, skyrim_shared/forms/TESAmmo.h and skyrim_shared/forms/TESContainer.h declare other members than the ones this function reads
// AddHead, Allocate, a_ammo, a_bolts, a_formID, a_holder, a_item, a_object, a_size, a_wornIgnore, entry, memContext, reference, searching: GUESS(low) STANDIN; placeholder names
// worstDamage, worst, container, recordCount, records, i, record, ammo, link, leveled, found, result, lists, changed, carried, node, extraNode, extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSProjectile;
class TESContainer;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x2];   // 18
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0xF0];  // 20
};

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 00
    std::uint8_t   flags;       // 08
    std::uint8_t   pa09[0x3];   // 09
    float          damage;      // 0C
};

class TESAmmo : public TESBoundObject
{
public:
    static constexpr std::uint8_t kAmmoFormType = 0x2A;
    static constexpr std::uint8_t kNonBoltBit = 2;

    // Whether the ammo is a bolt.
    bool IsBoltAmmo() const { return ((data.flags >> kNonBoltBit) & 1) == 0; }

    // True for ammo of the asked kind; null is never a match.
    static bool IsKind(const TESAmmo* a_ammo, bool a_bolts) { return a_ammo && a_ammo->IsBoltAmmo() == a_bolts; }

    AMMO_DATA data;  // 110
};
static_assert(offsetof(TESAmmo, data) == 0x110, "TESAmmo::data offset");

// A reference is a form and a counted object that handles can name.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
};

// Names a reference; zero names nothing.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle() : BSPointerHandle<TESObjectREFR>{0} {}
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

class ExtraDataList
{
public:
    bool            HasLeveledItem();                    // callee at 0x164840
    bool            IsExtraDefaultforContainer(bool a_wornIgnore) const;  // callee at 0x15f0b0
    ObjectRefHandle GetReferenceHandle() const;          // callee of 0x234120 at 0x164c80
};

class InventoryEntryData
{
public:
    // Entries come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // An entry for nothing yet.
    InventoryEntryData() : object(nullptr), extraLists(nullptr), countDelta(0) {}
    // The first set of extra data of the entry, or nothing if it has none.
    ExtraDataList* GetFirstExtraList() const { return extraLists ? extraLists->m_item : nullptr; }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

struct ContainerObject
{
    std::int32_t    count;      // 00
    TESBoundObject* obj;        // 08
    void*           itemExtra;  // 10
};
static_assert(offsetof(ContainerObject, obj) == 0x08, "ContainerObject::obj offset");

class TESContainer
{
public:
    bool         HasItem(TESBoundObject* a_item);             // callee at 0x1e0a10
    std::int32_t GetItemCount(TESBoundObject* a_item) const;  // callee at 0x1e0b10

    std::uint64_t     unk00;                // 00
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, containerObjects) == 0x08, "TESContainer::containerObjects offset");
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");

// The container of a reference; a missing reference has none.
inline TESContainer* ContainerOf(const TESObjectREFR* a_holder)
{
    if (a_holder) {
        return a_holder->GetContainer();
    }
    return nullptr;
}

class InventoryChanges
{
public:
    InventoryEntryData* GetWorstAmmo(bool a_bolts);  // compared: 0x2351b0

    // The owner's container, or null without an owner.
    TESContainer* GetOwnerContainer() const { return ContainerOf(owner); }

    // The entry for one base object, or null when the list has none. With a form id, one of the entry's
    // extra lists must also belong to the reference of that id. The second parameter is not used.
    // NOTE: this is 0x234120, which unmapped/support/FreeFunction_234120.cpp compares; it is repeated here
    // because that unit keeps the body in its .cpp.
    InventoryEntryData* GetObjectInList(TESBoundObject* a_object, bool /*a_leveled*/, std::uint32_t a_formID) const
    {
        BSSimpleList<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            InventoryEntryData* const entry = node->m_item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->m_pkNext;
            }
        }
        if (!node) {
            return nullptr;
        }

        InventoryEntryData* const entry = node->m_item;
        if (!entry || a_formID == 0) {
            return entry;
        }

        for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->m_pkNext) {
            ExtraDataList* const extra = extraNode->m_item;
            if (extra && extra->GetReferenceHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> reference(extra->GetReferenceHandle());
                if (reference && reference->formID == a_formID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    BSSimpleList<InventoryEntryData*>* entryList;     // 00
    TESObjectREFR*                     owner;         // 08
    std::uint8_t                       unk10[0x10];   // 10
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");
