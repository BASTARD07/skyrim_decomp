// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; meh321's address library through an included header; the sources of the included headers).
// Code origin: adapted from the cited sibling body and the merged units named under Adapted bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:2565
// Adapted bodies: InventoryEntryData::IsWorn from the merged InventoryChanges_23bd30.h; InventoryChanges::TakeOffWornStacks from the merged skyrim_shared/refs/TESObjectREFR_23f770.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (named by the origin check; the body is the one of the merged skyrim_shared/actors/Actor_73c5c0.h)
// InventoryChanges, entryList, owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::IsWorn, BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// RemoveWornItems: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; declared here because the merged views with all base classes leave slot B2 unnamed
// TESBoundObject, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::OnItemEquipped: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::currentProcess, AIProcess, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, a_playAnim, a_actor, a_entry, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendInventoryUpdateMessage, a_inventoryRef, a_updateObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in its RE/S/SendUIMessage.h
// Function232330, AIProcess::Function721270, AIProcess::Function6eb430: GUESS(low); as in the merged skyrim_shared/actors/Actor_6b3a20.h, skyrim_shared/refs/TESObjectREFR_23f770.h and skyrim/ai/ActorProcess_6eb430.h
// GetNext: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged bscore/BSSimpleList_3033e0.h
// TakeOffWornStacks, HasHandItem, a_handled, a_wornObject, a_number, a_owner, a_extra, a_left, wearer, hand, leftHand, handsUsed, extraNode, extra, stackCount, entryGone, handled, kHands, unk0F4, SlotA2 to SlotB1: GUESS(low)
// TESObjectREFR, TESObjectREFR::AsActor: from skyrim_shared/refs/TESObjectREFR_194880.h; MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor: through skyrim_shared/actors/ActorState_73c5c0.h, labelled there
// ExtraDataList, TESForm, FormType: through the same header of the reference, labelled in theirs
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../actors/ActorState_73c5c0.h"
#include "../refs/TESObjectREFR_194880.h"

class BSTransformDeltaEvent;
class TESBoundObject;
class bhkCharacterMoveFinishEvent;

// What the game keeps about an actor that it simulates.
class AIProcess
{
public:
    // Whether a hand holds something.
    bool     HasHandItem() { return GetEquippedLeftHand() || GetEquippedRightHand(); }
    void     Function6eb430();                                       // callee at 0x6eb430, empties a list of equipped objects
    TESForm* GetEquippedLeftHand();                                  // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();                                 // callee at 0x6eb4b0
    void     Function721270(Actor* a_actor, ExtraDataList* a_extra);  // callee at 0x721270
};

// A person or creature. Partial view: the slots up to the one used, the members up to the process.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void OnItemEquipped(bool a_playAnim);  // B2

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// Tells the open menus that an object of the reference's inventory has changed.
void SendInventoryUpdateMessage(TESObjectREFR* a_inventoryRef, const TESBoundObject* a_updateObj);  // callee at 0x98dea0

// A singly linked list; the first node is the list itself.
template <class T>
class BSSimpleList
{
public:
    BSSimpleList* GetNext() { return next; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One kind of item in an inventory, with the extra data of its stacks.
class InventoryEntryData
{
public:
    // Tells whether an extra data list marks the item as worn in either hand.
    bool IsWorn() const
    {
        for (BSSimpleList<ExtraDataList*>* extraNode = extraLists; extraNode && extraNode->item; extraNode = extraNode->GetNext()) {
            if (extraNode->item->IsWorn(true, false)) {
                return true;
            }
        }
        return false;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};

// What changed in the inventory of a reference.
class InventoryChanges
{
public:
    // The right hand first, then the left one.
    static constexpr std::uint32_t kHands = 2;

    // Takes everything off that the owner wears or holds.
    void RemoveWornItems();  // compared: 0x237be0

    bool Function232330(bool* a_handled, TESBoundObject* a_wornObject, std::int32_t a_number, Actor* a_owner, ExtraDataList* a_extra, bool a_left);  // callee at 0x232330

    // Takes the stacks of one item off the wearer, hand by hand, and tells whether the entry has left the list. The function at
    // 0x23f770 does the same and hands that answer out through a pointer.
    bool TakeOffWornStacks(InventoryEntryData* a_entry, TESObjectREFR* a_ref)
    {
        bool entryGone = false;
        bool handled = false;
        Actor* const wearer = a_ref ? a_ref->AsActor() : nullptr;
        for (std::uint32_t hand = 0; hand < kHands; ++hand) {
            if (entryGone) {
                return true;
            }
            const bool leftHand = hand != 0;
            for (BSSimpleList<ExtraDataList*>* extraNode = a_entry->extraLists; extraNode; extraNode = extraNode->GetNext()) {
                ExtraDataList* const extra = extraNode->item;
                if (extra && extra->IsWorn(false, leftHand)) {
                    const std::int16_t    stackCount = extra->GetCount();
                    TESBoundObject* const object = a_entry->object;
                    if (!Function232330(&handled, object, stackCount, wearer, nullptr, leftHand) && wearer && wearer->currentProcess) {
                        wearer->currentProcess->Function721270(wearer, extra);
                    }
                    SendInventoryUpdateMessage(wearer, object);
                    entryGone = handled;
                    break;
                }
            }
        }
        return entryGone;
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");
