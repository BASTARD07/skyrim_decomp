// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, MagicItem, IngredientItem, AlchemyItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the run-time type information has the class names too
// MagicItem::IsFood, InventoryChanges, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, InventoryChanges::entryList, InventoryChanges::owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::GetContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::FindEntry, entry, node, searching, extraNode, extra, ref: from the merged InventoryChanges_23bcd0.h and its unit, whose body is repeated here
// InventoryChanges::GetFirstFoodEntry, InventoryChanges::GetContainer, InventoryEntryData::GetCountDelta, kInventoryContext, TESForm::unk08, TESForm::FormSlot, TESBoundObject::BoundSlot, TESBoundObject::unk20, MagicItem::MagicSlot: GUESS(low)
// MemoryManager, AutoMemContext, TESContainer, ContainerObject: declared and labelled in the included bscore/MemoryManager.h, bscore/AutoMemContext.h and forms/TESContainer_1e0a10.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESContainer_1e0a10.h"
#include "unmapped/support/FreeFunction_234120.h"

// The memory context that inventory data is counted under.
constexpr std::uint32_t kInventoryContext = 0x62;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void FormSlot01();  // 01
    virtual void FormSlot02();  // 02
    virtual void FormSlot03();  // 03
    virtual void FormSlot04();  // 04
    virtual void FormSlot05();  // 05
    virtual void FormSlot06();  // 06
    virtual void FormSlot07();  // 07
    virtual void FormSlot08();  // 08
    virtual void FormSlot09();  // 09
    virtual void FormSlot0A();  // 0A
    virtual void FormSlot0B();  // 0B
    virtual void FormSlot0C();  // 0C
    virtual void FormSlot0D();  // 0D
    virtual void FormSlot0E();  // 0E
    virtual void FormSlot0F();  // 0F
    virtual void FormSlot10();  // 10
    virtual void FormSlot11();  // 11
    virtual void FormSlot12();  // 12
    virtual void FormSlot13();  // 13
    virtual void FormSlot14();  // 14
    virtual void FormSlot15();  // 15
    virtual void FormSlot16();  // 16
    virtual void FormSlot17();  // 17
    virtual void FormSlot18();  // 18
    virtual void FormSlot19();  // 19
    virtual void FormSlot1A();  // 1A
    virtual void FormSlot1B();  // 1B
    virtual void FormSlot1C();  // 1C
    virtual void FormSlot1D();  // 1D
    virtual void FormSlot1E();  // 1E
    virtual void FormSlot1F();  // 1F
    virtual void FormSlot20();  // 20
    virtual void FormSlot21();  // 21
    virtual void FormSlot22();  // 22
    virtual void FormSlot23();  // 23
    virtual void FormSlot24();  // 24
    virtual void FormSlot25();  // 25
    virtual void FormSlot26();  // 26
    virtual void FormSlot27();  // 27
    virtual void FormSlot28();  // 28
    virtual void FormSlot29();  // 29
    virtual void FormSlot2A();  // 2A
    virtual void FormSlot2B();  // 2B
    virtual void FormSlot2C();  // 2C
    virtual void FormSlot2D();  // 2D
    virtual void FormSlot2E();  // 2E
    virtual void FormSlot2F();  // 2F
    virtual void FormSlot30();  // 30
    virtual void FormSlot31();  // 31
    virtual void FormSlot32();  // 32
    virtual void FormSlot33();  // 33
    virtual void FormSlot34();  // 34
    virtual void FormSlot35();  // 35
    virtual void FormSlot36();  // 36
    virtual void FormSlot37();  // 37
    virtual void FormSlot38();  // 38
    virtual void FormSlot39();  // 39
    virtual void FormSlot3A();  // 3A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    virtual void BoundSlot3B();  // 3B
    virtual void BoundSlot3C();  // 3C
    virtual void BoundSlot3D();  // 3D
    virtual void BoundSlot3E();  // 3E
    virtual void BoundSlot3F();  // 3F
    virtual void BoundSlot40();  // 40
    virtual void BoundSlot41();  // 41
    virtual void BoundSlot42();  // 42
    virtual void BoundSlot43();  // 43
    virtual void BoundSlot44();  // 44
    virtual void BoundSlot45();  // 45
    virtual void BoundSlot46();  // 46
    virtual void BoundSlot47();  // 47
    virtual void BoundSlot48();  // 48
    virtual void BoundSlot49();  // 49
    virtual void BoundSlot4A();  // 4A
    virtual void BoundSlot4B();  // 4B
    virtual void BoundSlot4C();  // 4C
    virtual void BoundSlot4D();  // 4D
    virtual void BoundSlot4E();  // 4E
    virtual void BoundSlot4F();  // 4F
    virtual void BoundSlot50();  // 50
    virtual void BoundSlot51();  // 51
    virtual void BoundSlot52();  // 52

    std::uint8_t unk20[0x10];  // 20
};

class MagicItem : public TESBoundObject
{
public:
    virtual void MagicSlot53();  // 53
    virtual void MagicSlot54();  // 54
    virtual void MagicSlot55();  // 55
    virtual void MagicSlot56();  // 56
    virtual void MagicSlot57();  // 57
    virtual void MagicSlot58();  // 58
    virtual void MagicSlot59();  // 59
    virtual void MagicSlot5A();  // 5A
    virtual void MagicSlot5B();  // 5B
    virtual void MagicSlot5C();  // 5C
    virtual bool IsFood() const;  // 5D
};

class IngredientItem : public MagicItem
{
};

class AlchemyItem : public MagicItem
{
};

class InventoryEntryData
{
public:
    InventoryEntryData(TESBoundObject* a_object, std::int32_t a_countDelta);  // callee at 0x227ef0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // How many more or fewer of the object there are than the base container lists.
    std::int32_t GetCountDelta() const { return countDelta; }

    TESBoundObject* object;          // 00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t countDelta;         // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class TESObjectREFR
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
};

class InventoryChanges
{
public:
    // The container of the owner's base object, or null without an owner.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference. (The body the merged InventoryChanges_23bcd0.h declares.)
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

    InventoryEntryData* GetFirstFoodEntry();  // compared: 0x2398b0

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR* owner;                          // 08
};
