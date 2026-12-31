// Source exposure: mixed (community headers; CrashLogger PDB names; the project's own accepted InventoryChanges units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one; names as labelled below
// Adapted bodies: InventoryChanges::FindEntry, from this project's own skyrim_shared/inventory/InventoryChanges_23bcd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_object, InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESForm, TESBoundObject, TESObjectWEAP, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, ContainerObject, TESContainer::containerObjects, TESContainer::numContainerObjects, ContainerObject::count, ContainerObject::obj, ContainerObject::itemExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer::GetItemCount, InventoryEntryData::IsQuestObject, TESObjectREFR::GetContainer: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::FindEntry, a_unused, a_refFormID, searching, node, extraNode, extra, ref: adapted from the project's own reconstruction/skyrim_shared/inventory/InventoryChanges_23bcd0.h
// SimpleListNode_234120, ExtraDataList_234120, Ref_234120, GetRefHandle: from unmapped/support/FreeFunction_234120.h, labelled there
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// InventoryChanges::GetContainer, InventoryChanges::NextItem, InventoryIterator_23e820, current, index, done, kPlayableOnly, kNonPlayableWeapon, kFormTypeWeapon, unk04, unk1B, unk1C, unk20, unk19E, vtable, a_iterator, a_out, a_flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_234120.h"

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();                                                          // 00
    virtual void     InitializeDataComponent();                                  // 01
    virtual void     ClearDataComponent();                                       // 02
    virtual void     CopyComponent(TESForm* a_rhs);                              // 03
    virtual void     InitializeData();                                           // 04
    virtual void     ClearData();                                                // 05
    virtual bool     Load(TESFile* a_mod);                                       // 06
    virtual bool     LoadPartial(TESFile* a_mod);                                // 07
    virtual bool     LoadEdit(TESFile* a_mod);                                   // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);   // 09
    virtual bool     AddChange(std::uint32_t a_changeFlags);                     // 0A
    virtual void     RemoveChange(std::uint32_t a_changeFlags);                  // 0B
    virtual bool     FindInFileFast(TESFile* a_mod);                             // 0C
    virtual bool     CheckSaveGame(void* a_buf);                                 // 0D
    virtual void     SaveGame(void* a_buf);                                      // 0E
    virtual void     LoadGame(void* a_buf);                                      // 0F
    virtual void     InitLoadGame(void* a_buf);                                  // 10
    virtual void     FinishLoadGame(void* a_buf);                                // 11
    virtual void     Revert(void* a_buf);                                        // 12
    virtual void     InitItemImpl();                                             // 13
    virtual TESFile* GetDescriptionOwnerFile() const;                            // 14
    virtual std::uint32_t GetSavedFormType() const;                              // 15
    virtual void     GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool     GetKnown() const;                                           // 17
    virtual bool     GetRandomAnim() const;                                      // 18
    virtual bool     GetPlayable() const;                                        // 19

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

enum : std::uint8_t
{
    kFormTypeWeapon = 0x29,  // FormType::Weapon
};

// Only the weapon flag byte this function reads is declared.
class TESObjectWEAP : public TESBoundObject
{
public:
    enum : std::uint8_t
    {
        kNonPlayableWeapon = 0x20,  // in unk19E
    };

    std::uint8_t unk20[0x17E];  // 20
    std::uint8_t unk19E;        // 19E
};
static_assert(offsetof(TESObjectWEAP, unk19E) == 0x19E, "TESObjectWEAP::unk19E offset");

struct ContainerObject
{
    std::int32_t    count;      // 00
    std::uint32_t   unk04;      // 04
    TESBoundObject* obj;        // 08
    void*           itemExtra;  // 10
};

class TESContainer
{
public:
    std::int32_t GetItemCount(TESBoundObject* a_object) const;  // callee at 0x1e0b10

    void*             vtable;               // 00, the base component's table
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");

class TESObjectREFR
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
};

class InventoryEntryData
{
public:
    bool IsQuestObject() const;  // callee at 0x228e90

    TESBoundObject*                        object;      // 00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t                           countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Walks the base container's objects first, then the entries the inventory changes add.
struct InventoryIterator_23e820
{
    InventoryEntryData                           current;              // 00, the entry handed out for a base object
    ContainerObject**                            containerObjects;     // 18
    std::uint32_t                                numContainerObjects;  // 20
    std::uint32_t                                index;                // 24
    SimpleListNode_234120<InventoryEntryData*>*  node;                 // 28
    bool                                         done;                 // 30
};
static_assert(offsetof(InventoryIterator_23e820, node) == 0x28, "InventoryIterator_23e820::node offset");
static_assert(offsetof(InventoryIterator_23e820, done) == 0x30, "InventoryIterator_23e820::done offset");

class InventoryChanges
{
public:
    enum : std::uint32_t
    {
        kPlayableOnly = 1 << 0,
    };

    // The container of the owning reference, if there is an owner.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference. (The project's own accepted InventoryChanges_23bcd0.h body.)
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t /* a_unused */, std::uint32_t a_refFormID) const
    {
        SimpleListNode_234120<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            InventoryEntryData* const entry = node->item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->next;
            }
        }
        if (!node) {
            return nullptr;
        }

        InventoryEntryData* const entry = node->item;
        if (!entry || a_refFormID == 0) {
            return entry;
        }

        for (SimpleListNode_234120<ExtraDataList_234120*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            ExtraDataList_234120* const extra = extraNode->item;
            if (extra && extra->GetRefHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    // Hands out the next item of the inventory through a_out; false once every item has been seen.
    bool NextItem(InventoryIterator_23e820* a_iterator, InventoryEntryData** a_out, std::uint32_t a_flags);  // compared: 0x23e820

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                              owner;      // 08
};
