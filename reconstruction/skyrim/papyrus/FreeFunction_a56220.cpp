// Source exposure: mixed (community declarations; the public Fallout 4 sibling; CrashLogger PDB names; the pinned image listing; the sources named in bscore/OwningArray5b6ed0.h and skyrim_shared/forms/TESForm_262b20.h; names of the 2013 symbol map and run-time type information in included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa56220 Functiona56220
// Adapted bodies: Functiona56220 follows the cited function of the Fallout 4 sibling, and the constructor of CALCED_OBJECT its cited line (CC0-1.0); offsets, calls and the differences follow the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f69c0.cpp:107 resembles FormIterator::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f69c0.cpp:109 resembles FormIterator::operator++ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_b_f4.cpp:924
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:395 (CALCED_OBJECT constructor)
#include "FreeFunction_a56220.h"

// Not compared here: whether an actor can wear or wield an object of this type.
static inline bool IsEquipment(const TESForm* a_form)
{
    switch (a_form->formType) {
    case FormType::Armor:
    case FormType::Light:
    case FormType::Weapon:
    case FormType::Ammo:
        return true;
    default:
        return false;
    }
}

// Adds an item that is not a reference to the inventory of a reference: what a leveled item comes up with, every form of a
// form list that a container can hold, or the object itself.
void Functiona56220(TESObjectREFR* a_refr, TESForm* a_item, std::uint32_t a_count, bool a_silent, std::uint32_t a_stackID, BSScript::IVirtualMachine* a_vm)
{
    const std::uint16_t level = a_refr->GetCalcLevel(false);
    CalcedObjectArray   calcedObjects(16);
    TESLevItem*         leveledItem = nullptr;
    BGSListForm*        formList = nullptr;
    TESForm*            object = nullptr;
    bool                hasItems = true;
    switch (a_item->formType) {
    case FormType::LeveledItem:
        leveledItem = static_cast<TESLevItem*>(a_item);
        leveledItem->leveledList.CalculateCurrentFormList(level, static_cast<std::uint16_t>(a_count), calcedObjects, 0, true);
        break;
    case FormType::FormList:
        formList = static_cast<BGSListForm*>(a_item);
        if (a_count > 0) {
            for (FormIterator it = formList->Begin(); it != formList->End(); ++it) {
                TESForm* const form = *it;
                if (form && form->IsBoundObject() && TESContainer::ContainerCanHoldForm(form)) {
                    TESLeveledList::AddCalcedObject(calcedObjects, form, a_count, nullptr);
                }
            }
        } else {
            hasItems = false;
        }
        break;
    default:
        if (a_item->IsBoundObject()) {
            object = a_item;
            if (a_count > 0) {
                CALCED_OBJECT calcedObject;
                calcedObject.object = object;
                calcedObject.count = a_count;
                calcedObjects.Add(calcedObject);
            } else {
                hasItems = false;
            }
        } else {
            WritePapyrusLog(a_item, kCannotBeAdded19aab58, a_vm, a_stackID, 2);
            hasItems = false;
        }
        break;
    }
    if (hasItems) {
        AddItemsTo(calcedObjects, a_refr, a_silent);
        Character* const actor = a_refr->formType == FormType::ActorCharacter ? static_cast<Character*>(a_refr) : nullptr;
        // An actor puts its equipment on again, unless the only thing added is something that cannot be worn or wielded.
        if (actor && a_refr != g_player31df300) {
            if ((object || formList || leveledItem) && (!object || IsEquipment(object))) {
                static_cast<Character*>(a_refr)->Function6ae1c0();
            }
        }
        SendInventoryUpdateMessage(a_refr, nullptr);
    }
}
