// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names; the pinned image listing; the sources named in bscore/OwningArray5b6ed0.h and skyrim_shared/forms/TESForm_262b20.h; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f69c0.cpp:107 resembles FormIterator::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f69c0.cpp:109 resembles FormIterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_b_f4.cpp:924
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:395 (CALCED_OBJECT constructor)
// CALCED_OBJECT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerItemExtra, owner, conditional, healthMult, count, containerItem, TESLeveledList, TESLevItem, BGSListForm, BGSListForm::forms, TESContainer, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::GetCalcLevel, a_adjustLevel, Character, BSScript::IVirtualMachine, SendInventoryUpdateMessage, CalculateCurrentFormList, a_usePlayerLevel, FormType, Armor, Light, Weapon, Ammo, LeveledItem, ActorCharacter, FormList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList::AddCalcedObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/forms/TESLeveledList_1e98e0.h
// ContainerItemExtra::ContainerItemExtra, WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiona56220, AddItemsTo, Character::Function6ae1c0, g_player31df300: GUESS(low); as in the merged units
// TESContainer::ContainerCanHoldForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged TESContainer_1e0c50.h
// leveledList: GUESS(low); as in the merged bsscript/Actor_9ffb50.h
// CALCED_OBJECT::object, FormIterator, Begin, End, form, CalcedObjectArray, IsEquipment, kCannotBeAdded19aab58, hasItems, leveledItem, formList, calcedObjects, calcedObject, level, actor, it, unk20, a_arg4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/OwningArray5b6ed0.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

enum class FormType : std::uint8_t
{
    Armor = 0x1A,
    Light = 0x1F,
    Weapon = 0x29,
    Ammo = 0x2A,
    LeveledItem = 0x35,
    ActorCharacter = 0x3E,
    FormList = 0x5B
};

namespace BSScript
{
    class IVirtualMachine;
}

class TESBoundObject : public TESForm
{
};

// The owner, the owner's condition and the condition of an item in a container.
class ContainerItemExtra
{
public:
    ContainerItemExtra();  // compared callee: 0x155d10

    TESForm* owner;        // 00
    void*    conditional;  // 08
    float    healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One object to hand over, and how many of it.
struct CALCED_OBJECT
{
    CALCED_OBJECT() : object(nullptr), count(0) {}

    TESForm*           object;         // 00
    std::uint32_t      count;          // 08
    ContainerItemExtra containerItem;  // 10
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

using CalcedObjectArray = OwningArray5b6ed0<CALCED_OBJECT, BSScrapArrayAllocator>;

class TESLeveledList : public BaseFormComponent
{
public:
    ~TESLeveledList() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    static void AddCalcedObject(CalcedObjectArray& a_calcedObjects, TESForm* a_object, std::int32_t a_count, const ContainerItemExtra* a_extra);  // compared callee: 0x1e98e0

    void CalculateCurrentFormList(std::uint16_t a_level, std::uint16_t a_count, CalcedObjectArray& a_calcedObjects, std::uint32_t a_arg4, bool a_usePlayerLevel);  // compared callee: 0x1e90f0
};

class TESLevItem : public TESBoundObject
{
public:
    std::uint64_t  unk20[2];     // 20
    TESLeveledList leveledList;  // 30
};
static_assert(offsetof(TESLevItem, leveledList) == 0x30, "TESLevItem::leveledList offset");

// A place in the forms of a list.
// NOTE: the copy constructor, the empty destructor and the comparison by value are inferred from the order of the locals on the stack.
class FormIterator
{
public:
    explicit FormIterator(TESForm* const* a_form) : form(a_form) {}
    FormIterator(const FormIterator& a_rhs) : form(a_rhs.form) {}
    ~FormIterator() {}

    TESForm* operator*() const { return *form; }

    FormIterator& operator++()
    {
        ++form;
        return *this;
    }

    bool operator!=(FormIterator a_rhs) const { return form != a_rhs.form; }

    TESForm* const* form;  // 00
};

class BGSListForm : public TESForm
{
public:
    // The first form and the place after the last one; both are null in an empty list.
    FormIterator Begin() const { return FormIterator(forms.QSize() == 0 ? nullptr : forms.QItems()); }
    FormIterator End() const { return FormIterator(forms.QSize() == 0 ? nullptr : forms.QItems() + forms.QSize()); }

    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

class TESContainer
{
public:
    static bool ContainerCanHoldForm(TESForm* a_form);  // compared callee: 0x1e0c50
};

class TESObjectREFR : public TESForm
{
public:
    std::uint16_t GetCalcLevel(bool a_adjustLevel) const;  // compared callee: 0x300b90
};

class Character : public TESObjectREFR
{
public:
    void Function6ae1c0();  // compared callee: 0x6ae1c0
};

extern TESObjectREFR* g_player31df300;

extern const char kCannotBeAdded19aab58[];

// Compared in the merged skyrim_shared/inventory/ItemBatch_23bee0.h as a member of the list of items, which has the same calling convention.
void AddItemsTo(CalcedObjectArray& a_items, TESObjectREFR* a_target, bool a_silent);  // compared callee: 0x23bee0
void SendInventoryUpdateMessage(TESObjectREFR* a_ref, const TESBoundObject* a_object);  // compared callee: 0x98dea0
void WritePapyrusLog(TESForm* a_form, const char* a_message, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // compared callee: 0x9cf6e0

void Functiona56220(TESObjectREFR* a_refr, TESForm* a_item, std::uint32_t a_count, bool a_silent, std::uint32_t a_stackID, BSScript::IVirtualMachine* a_vm);  // compared: 0xa56220
