// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_1_f4.cpp:337
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602
// CalculateActorRange, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there
// CombatUtilities, CombatUtilities::CalculateItemRanges, CombatUtilities::IsOffensiveItem, CombatUtilities::IsActorUsingUnarmed, CombatUtilities::GetAttackerTargetExtents, CombatUtilities::CalculateItemMaxRange, apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatUtilities::GetMaximumEquippedRange, items, item, equipped, itemRange, maximum, apItem, apAttacker, apMinRange, apMaxRange, apAmmo, minRange, maxRange: GUESS(low)
// Actor, AIProcess, BSTArray, TESForm, TESObjectREFR: from the included headers, labelled there
// AIProcess is the class merged units and CrashLogger also call ActorProcess; Function6874a0 is a member of Character in its merged unit
// IsOffensiveItem and GetAttackerTargetExtents are the sibling names for the functions that main has as TESForm::IsHostileUse86b1b0 (a guess there) and TESObjectREFR::sub_1407BA9C0
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"
#include "../refs/BSPointerHandleLookup.h"
#include "Actor_73c5c0.h"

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
