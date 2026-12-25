// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies, the array accessors from CommonLibSSE-NG; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_1_f4.cpp:337
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CalculateActorRange, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there
// CombatUtilities, CombatUtilities::CalculateItemRanges, CombatUtilities::IsOffensiveItem, CombatUtilities::IsActorUsingUnarmed, CombatUtilities::GetAttackerTargetExtents, CombatUtilities::CalculateItemMaxRange, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Actor::currentProcess, AIProcess, AIProcess::EquippedObject, EquippedObject::object, EquippedObject::slot, AIProcess::equippedForms, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, TESObjectREFR, TESObjectREFR::GetScale, TESForm, BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTArray, BSTArray::begin, BSTArray::end, BSTArray::empty, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last three belong to base classes there
// Actor::Function6874a0: GUESS(low); the name the merged unit gives the function at 0x6874a0
// CombatUtilities::GetMaximumEquippedRange, Actor::GetEquippedItemArray, items, item, equipped, itemRange, maximum, T, apItem, apAttacker, apMinRange, apMaxRange, apAmmo, minRange, maxRange, Actor::unk00, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;
class TESForm;

// Partial view of a dynamic array.
template <class T>
class BSTArray
{
public:
    bool empty() const { return _size == 0; }
    // The first element, or null when the array is empty.
    const T* begin() const { return empty() ? nullptr : _data; }
    // The place after the last element, or null when the array is empty.
    const T* end() const { return empty() ? nullptr : _data + _size; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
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

// Partial view: no members are used here.
class TESObjectREFR
{
public:
    float GetScale() const;  // callee at 0x2e6f30
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
    float Function6874a0();  // callee at 0x6874a0; guess: the reach without a weapon, before the scale

    // Everything the actor has equipped; null for an actor without a process.
    const BSTArray<AIProcess::EquippedObject>* GetEquippedItemArray() const { return currentProcess ? &currentProcess->equippedForms : nullptr; }

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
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
