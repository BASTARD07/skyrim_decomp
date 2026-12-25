// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4_decomp body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d8ee10.cpp:478
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59143
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:99810
// ActorEquipManager, ActorEquipManager::UnequipObject, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace, BGSEquipSlot, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAmmo: STANDIN EXE_RTTI; partial view
// fValueofItemForNoOwnership: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_equipMgr31a42f8: GUESS(low); as in the merged units for this address
// Function2c51d0, ActorEquipManager::Function6dc220, a_arg1 to a_arg4, boundObject, droppedRef, cell, lootBag, maxValue, ammoCount, entry: GUESS(low)
// Actor, PlayerCharacter, ActorProcess, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_69ff80.h; TESObjectCELL: from skyrim_shared/world/TESObjectCELL_68acb0.h; InventoryEntryData: from skyrim_shared/inventory/InventoryEntryData_68acb0.h; NiAVObject: from gamebryo/nimain/NiAVObject_8fcd50.h; GetHandle: from skyrim_shared/refs/BSPointerHandle_68acb0.h; Setting: from bsmain/Setting_116fda0.h; labelled there
#pragma once

#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "skyrim_shared/inventory/InventoryEntryData_68acb0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/world/TESObjectCELL_68acb0.h"

class BGSEquipSlot;

// Partial view: only its first base class.
class TESAmmo : public TESBoundObject
{
};

extern Setting fValueofItemForNoOwnership;  // rva: 0x20a8568

bool Function2c51d0();  // callee at 0x2c51d0

class ActorEquipManager
{
public:
    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotToReplace);
    void Function6dc220(Actor* a_arg1, InventoryEntryData* a_arg2, std::int32_t a_arg3, void* a_arg4);  // callee at 0x6dc220
};
extern ActorEquipManager* g_equipMgr31a42f8;  // rva: 0x31a42f8
