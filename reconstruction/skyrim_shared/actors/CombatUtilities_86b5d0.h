// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CalculateDesiredAttackRange and CalculateItemMaxRange, from the cited f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_o2.cpp:645
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602 (CalculateItemMaxRange)
// CombatUtilities, CalculateDesiredAttackRange, CalculateItemRanges, CalculateItemMaxRange, IsOffensiveItem, GetAttackerTargetExtents, apAttacker, apTarget, apActor, apAmmo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, Actor::currentProcess, Actor::combatController, CombatController, CombatController::inventory, CombatInventory, AIProcess, TESObjectREFR, TESObjectREFR::GetScale, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6874a0: GUESS(low); the name the merged unit gives the function at 0x6874a0
// apItem, apMinRange, apMaxRange, minRange, maxRange, g_maxDesiredRange20a15e8, unk00, unk100: GUESS(low)
// CombatInventory::unk1A4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a whole number there, read as a float here; the sibling body calls this range the optimal one
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0
};

// Partial view of CombatInventory: one member, the range the current equipment is best used from.
class CombatInventory
{
public:
    std::uint8_t unk00[0x1A4];  // 000
    float        unk1A4;        // 1A4
};

// Partial view of CombatController: the inventory.
class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};

// Partial view of TESObjectREFR: no members are used here.
class TESObjectREFR
{
public:
    float GetScale() const;  // callee at 0x2e6f30
};

// Partial view of Actor: the process and the combat controller.
class Actor : public TESObjectREFR
{
public:
    float Function6874a0();  // callee at 0x6874a0; guess: the reach without a weapon, before the scale

    std::uint8_t      unk00[0xF8];       // 000
    AIProcess*        currentProcess;    // 0F8
    std::uint8_t      unk100[0x60];      // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "combatController offset");

class CombatUtilities
{
public:
    static float CalculateDesiredAttackRange(Actor* apAttacker, TESObjectREFR* apTarget);  // compared: 0x86b5d0

    static bool  IsOffensiveItem(TESForm* apItem);                                                                          // callee at 0x86b1b0
    static void  CalculateItemRanges(Actor* apActor, TESForm* apItem, float* apMinRange, float* apMaxRange, TESForm* apAmmo);  // callee at 0x86aca0
    static float GetAttackerTargetExtents(TESObjectREFR* apAttacker, TESObjectREFR* apTarget);                              // callee at 0x8669a0

    // The longest range at which the actor can use the item.
    static float CalculateItemMaxRange(Actor* apActor, TESForm* apItem)
    {
        float minRange = 0.0f;
        float maxRange = 0.0f;
        CalculateItemRanges(apActor, apItem, &minRange, &maxRange, nullptr);
        return maxRange;
    }
};

extern float g_maxDesiredRange20a15e8;  // data at 0x20a15e8
