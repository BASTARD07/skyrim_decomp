// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies, the array accessors from CommonLibSSE-NG; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_1_f4.cpp:337
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_a_o2.cpp:326 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_a_o2.cpp:329 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CalculateActorRange, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there
// CombatUtilities, CombatUtilities::CalculateItemRanges, CombatUtilities::IsOffensiveItem, CombatUtilities::IsActorUsingUnarmed, CombatUtilities::GetAttackerTargetExtents, CombatUtilities::CalculateItemMaxRange, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Actor::currentProcess, AIProcess, AIProcess::EquippedObject, EquippedObject::object, EquippedObject::slot, AIProcess::equippedForms, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, TESObjectREFR, TESObjectREFR::GetScale, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTArray::begin, BSTArray::end, BSTArray::empty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSTArray.h
// Actor::Function6874a0: GUESS(low); the name the merged unit gives the function at 0x6874a0
// CombatUtilities::GetMaximumEquippedRange, Actor::GetEquippedItemArray, items, item, equipped, itemRange, maximum, T, apItem, apAttacker, apMinRange, apMaxRange, apAmmo, minRange, maxRange, unk*: GUESS(low)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2, boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BSHandleRefObject: from the included headers, labelled there
// AIProcess is the class merged units and CrashLogger also call ActorProcess; Function6874a0 is a member of Character in its merged unit
// IsOffensiveItem and GetAttackerTargetExtents are the sibling names for the functions that main has as TESForm::IsHostileUse86b1b0 (a guess there) and TESObjectREFR::sub_1407BA9C0
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"

class BGSEquipSlot;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
class SpellDispelData;

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

// A dynamic array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    bool empty() const { return size == 0; }
    // The first element, or null when the array is empty.
    const T* begin() const { return empty() ? nullptr : static_cast<const T*>(data); }
    // The place after the last element, or null when the array is empty.
    const T* end() const { return empty() ? nullptr : static_cast<const T*>(data) + size; }
};

// Partial view.
class AIProcess
{
public:
    // One equipped form and the slot it is in.
    struct EquippedObject
    {
        TESForm*      object;  // 00
        BGSEquipSlot* slot;    // 08
    };

    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0

    std::uint8_t             unk00[0xA0];    // 00
    BSTArray<EquippedObject> equippedForms;  // A0
};
static_assert(sizeof(AIProcess::EquippedObject) == 0x10, "EquippedObject size");
static_assert(offsetof(AIProcess, equippedForms) == 0xA0, "equippedForms offset");

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view of a placed reference: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    float GetScale() const;  // callee at 0x2e6f30

    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view of an actor.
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
    float Function6874a0();  // callee at 0x6874a0; guess: the reach without a weapon, before the scale

    // Everything the actor has equipped; null for an actor without a process.
    const BSTArray<AIProcess::EquippedObject>* GetEquippedItemArray() const { return currentProcess ? &currentProcess->equippedForms : nullptr; }

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class CombatUtilities
{
public:
    static float CalculateActorRange(Actor* apActor, TESObjectREFR* apTarget);  // compared: 0x86b240

    static bool  IsOffensiveItem(TESForm* apItem);                                                                          // callee at 0x86b1b0
    static void  CalculateItemRanges(Actor* apActor, TESForm* apItem, float* apMinRange, float* apMaxRange, TESForm* apAmmo);  // callee at 0x86aca0
    static float GetAttackerTargetExtents(TESObjectREFR* apAttacker, TESObjectREFR* apTarget);                              // callee at 0x8669a0

    // The longest range at which the actor can use the item.
    static float CalculateItemMaxRange(Actor* apActor, TESForm* apItem)
    {
        float minRange = 0.0F;
        float maxRange = 0.0F;
        CalculateItemRanges(apActor, apItem, &minRange, &maxRange, nullptr);
        return maxRange;
    }

    // The longest range of the offensive items among everything an actor has equipped, or zero without any.
    static float GetMaximumEquippedRange(Actor* apActor)
    {
        float maximum = 0.0F;
        if (const BSTArray<AIProcess::EquippedObject>* items = apActor->GetEquippedItemArray()) {
            for (const AIProcess::EquippedObject& equipped : *items) {
                TESForm* item = equipped.object;
                if (item && IsOffensiveItem(item)) {
                    const float itemRange = CalculateItemMaxRange(apActor, item);
                    maximum = maximum > itemRange ? maximum : itemRange;
                }
            }
        }
        return maximum;
    }

    // Tells whether both hands of an actor are empty.
    static bool IsActorUsingUnarmed(Actor* apActor)
    {
        return apActor->currentProcess && !apActor->currentProcess->GetEquippedLeftHand() && !apActor->currentProcess->GetEquippedRightHand();
    }
};
