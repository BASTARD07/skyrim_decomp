// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipManager, Actor, SpellItem, BGSEquipSlot, InventoryChanges, ExtraDataList, TESBoundObject, TESBoundObject::formType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// ActorEquipManager::EquipSpell, InventoryChanges::GetItemCount: CRASHLOGGER_PDB(59818@2026.10.24); the count is 32 bits wide here as in skyrim_shared/inventory/InventoryChanges.h, the unit InventoryChanges_2395c0.h gives it 16
// ActorEquipManager::EquipObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim/ai/combat/CombatPath.h
// BGSDefaultObjectManager, GetLeftHandEquip, GetRightHandEquip, GetVoiceEquip: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); names from skyrim_shared/world/BGSDefaultObjectManager.h
// FindEntry234260, GetInventoryChanges: GUESS(low); as in ActorEquipManager_6de040.h
// MagicSystem, CastingSource, kLeftHand, kRightHand, kOther: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EquipToSlot6dd7b0, kSpell, a_source, a_extraData, a_count, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_actor, a_object, a_slot, a_spell, a_unk, a_leftHand, changes, leftWorn, rightWorn, count, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList;

class BGSEquipSlot;

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();   // callee at 0x38fa30
    static BGSEquipSlot* GetRightHandEquip();  // callee at 0x38fa40
    static BGSEquipSlot* GetVoiceEquip();      // callee at 0x38fa60
};

class TESBoundObject
{
public:
    static constexpr std::uint8_t kSpell = 0x16;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "TESBoundObject::formType offset");

class SpellItem : public TESBoundObject
{
};

class InventoryChanges
{
public:
    // The extra data of the worn stack of an object.
    ExtraDataList* FindEntry234260(TESBoundObject* a_object, void* a_unk, bool a_leftHand);  // callee at 0x234260
    // How many of an object there are.
    std::int32_t GetItemCount(TESBoundObject* a_object);  // callee at 0x2395c0
};

class Actor
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
};

namespace MagicSystem
{
// The hand or voice a spell is cast with.
enum class CastingSource
{
    kLeftHand = 0,
    kRightHand = 1,
    kOther = 2
};
}

class ActorEquipManager
{
public:
    void EquipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip,
        bool a_forceEquip, bool a_playSounds, bool a_applyNow);  // callee at 0x6dc310
    void EquipSpell(Actor* a_actor, SpellItem* a_spell, BGSEquipSlot* a_slot);  // callee at 0x6dc4f0

    // Puts a spell into the slot of a casting source; the body of its own is at 0x6dc560.
    void EquipSpell(Actor* a_actor, SpellItem* a_spell, MagicSystem::CastingSource a_source)
    {
        if (a_actor && a_spell) {
            if (a_source == MagicSystem::CastingSource::kLeftHand) {
                EquipSpell(a_actor, a_spell, BGSDefaultObjectManager::GetLeftHandEquip());
            } else if (a_source == MagicSystem::CastingSource::kRightHand) {
                EquipSpell(a_actor, a_spell, BGSDefaultObjectManager::GetRightHandEquip());
            } else if (a_source == MagicSystem::CastingSource::kOther) {
                EquipSpell(a_actor, a_spell, BGSDefaultObjectManager::GetVoiceEquip());
            }
        }
    }

    // Puts a spell or an object of the inventory into a slot.
    void EquipToSlot6dd7b0(Actor* a_actor, TESBoundObject* a_object, BGSEquipSlot* a_slot);  // compared: 0x6dd7b0
};
