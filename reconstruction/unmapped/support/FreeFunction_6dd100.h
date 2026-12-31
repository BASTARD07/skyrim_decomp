// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6dd100, ActorEquipManager_6dd100, Actor_6dd100, Form_6dd100, ExtraList_6dd100, ExtraListNode_6dd100, InventoryEntry_6dd100, EquipSlot_6dd100, EquipType_6dd100, GetWornExtra_6dd100, GetCountDelta_6dd100, HasExtraData_6dd100, ShowNotification_6dd100, GetLeftHandSlot_6dd100, GetRightHandSlot_6dd100, GetEitherHandSlot_6dd100, GetEquipType_6dd100, CanEquipInSlot_6dd100, g_player_6dd100, g_cantEquipMsg_6dd100, g_cantUnequipMsg_6dd100, g_soundId_6dd100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_6dd100;
struct EquipSlot_6dd100;
struct ExtraList_6dd100;

struct Form_6dd100
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(Form_6dd100, formType1A) == 0x1A, "Form_6dd100::formType1A offset");

struct ExtraListNode_6dd100
{
    ExtraList_6dd100* head00;  // 00
};

struct InventoryEntry_6dd100
{
    Form_6dd100*          form00;        // 00
    ExtraListNode_6dd100* extraLists08;  // 08
};
static_assert(offsetof(InventoryEntry_6dd100, extraLists08) == 0x08, "InventoryEntry_6dd100::extraLists08 offset");

struct EquipType_6dd100
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual const EquipSlot_6dd100* GetEquipSlot();  // 04 (0x20)
};

struct ActorEquipManager_6dd100
{
    void EquipObject(Actor_6dd100* a_actor, Form_6dd100* a_form, ExtraList_6dd100* a_extra,
        std::uint32_t a_count, const EquipSlot_6dd100* a_slot, bool a_queueEquip,
        bool a_forceEquip, bool a_playSounds, bool a_applyNow);  // callee at 0x6dc310, declared only

    bool UnequipObject(Actor_6dd100* a_actor, Form_6dd100* a_form, ExtraList_6dd100* a_extra,
        std::uint32_t a_count, const EquipSlot_6dd100* a_slot, bool a_queueEquip,
        bool a_forceEquip, bool a_playSounds, bool a_applyNow,
        const EquipSlot_6dd100* a_slotToReplace);  // callee at 0x6dcb00, declared only
};

ExtraList_6dd100*       GetWornExtra_6dd100(InventoryEntry_6dd100* a_entry, bool a_left);             // callee at 0x228e10, declared only
std::int32_t            GetCountDelta_6dd100(InventoryEntry_6dd100* a_entry);                         // callee at 0x228e80, declared only
bool                    HasExtraData_6dd100(InventoryEntry_6dd100* a_entry, std::uint8_t a_type);     // callee at 0x2286c0, declared only
void                    ShowNotification_6dd100(const char* a_text, const char* a_sound, bool a_cancel);  // callee at 0x991a30, declared only
const EquipSlot_6dd100* GetLeftHandSlot_6dd100();                                                     // callee at 0x38fa30, declared only
const EquipSlot_6dd100* GetRightHandSlot_6dd100();                                                    // callee at 0x38fa40, declared only
const EquipSlot_6dd100* GetEitherHandSlot_6dd100();                                                   // callee at 0x38fa50, declared only
EquipType_6dd100*       GetEquipType_6dd100(Form_6dd100* a_form);                                     // callee at 0x1d7310, declared only
bool                    CanEquipInSlot_6dd100(ActorEquipManager_6dd100* a_mgr, const Actor_6dd100* a_actor,
    const Form_6dd100* a_form, const EquipSlot_6dd100* a_slot);                                       // callee at 0x6de4c0, declared only

extern Actor_6dd100* g_player_6dd100;           // global at 0x31df300
extern const char*   g_cantEquipMsg_6dd100;     // global at 0x20ac038
extern const char*   g_cantUnequipMsg_6dd100;   // global at 0x20ac080
extern const char    g_soundId_6dd100[];        // global at 0x1b58f80

void Function6dd100(ActorEquipManager_6dd100* a_mgr, Actor_6dd100* a_actor, InventoryEntry_6dd100* a_entry,
    const EquipSlot_6dd100* a_slot, bool a_allowUnequip);  // compared: 0x6dd100
