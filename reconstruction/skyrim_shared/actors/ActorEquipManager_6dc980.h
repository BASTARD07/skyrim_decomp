// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: from skyrim_shared/forms/TESForm.h, labelled there
// ActorEquipManager, ActorEquipManager::UnequipObject, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager::Function6dc980, a_entry: GUESS(low); unequips what an inventory entry has in the hands
// BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged skyrim_shared/world/BGSDefaultObjectManager.h declares them
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, ExtraDataList, TESBoundObject, boundData, Actor, BGSEquipSlot, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetWornExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::Function228e80, a_leftHand, unk14, unk2C: GUESS(low); the callee returns countDelta
// TESObject: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class BGSEquipSlot;

template <class T>
class BSSimpleList;

// Partial view: the slots the class adds are left out.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class InventoryEntryData
{
public:
    ExtraDataList* GetWornExtraDataList(bool a_leftHand) const;  // callee at 0x228e10
    std::int32_t Function228e80();                               // callee at 0x228e80

    TESBoundObject* object;                    // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t countDelta;                   // 10
    std::uint32_t unk14;                       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Partial view: the empty singleton base and the table of the default objects are left out.
class BGSDefaultObjectManager : public TESForm
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
};

class ActorEquipManager
{
public:
    void Function6dc980(Actor* a_actor, InventoryEntryData* a_entry, const BGSEquipSlot* a_slot);  // compared: 0x6dc980

    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData = nullptr, std::uint32_t a_count = 1, const BGSEquipSlot* a_slot = nullptr, bool a_queueEquip = true, bool a_forceEquip = false, bool a_playSounds = true, bool a_applyNow = false, const BGSEquipSlot* a_slotToReplace = nullptr);
};
