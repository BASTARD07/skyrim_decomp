// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: drafted from the pinned image listing; the tests on an actor follow the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:463
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_8_f4_mbstarrayheap-bstarray.cpp:783
// 0x7864c0 ProcessLists::Function7864c0
// Adapted bodies: the tests on each actor from ProcessLists::RequestHighestDetectionLevelAgainstActor and the detection and crime tests from ProcessLists::GetOwnerIfStealingIsCrime, the cited sibling bodies (CC0-1.0)
#include "ProcessLists_7864c0.h"

// Finds the first high-process actor that detects the player and does not ignore a crime of kind 6, and calls Function684100 on it with the player.
void ProcessLists::Function7864c0() const
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorPointer18ff80 actor(highActorHandles[i]);
        if (actor && !actor->IsDead(false) && !IsBitSet(actor->boolBits, kInTempChangeList) &&
            !IsBitSet(actor->formFlags, kStillLoading) && IsBitSet(actor->boolBits, kProcessMe) && actor->currentProcess) {
            // The crime has no target: the original hands over the object of a smart pointer that stays empty.
            NiPointer<TESObjectREFR> target;
            if (actor->RequestDetectionLevel(g_player3230778, kDetectionPriorityNormal) > 0 &&
                !actor->GetIgnoreCrime(kCrimeType6, g_player3230778, target.get(), 0)) {
                actor->Function684100(g_player3230778);
                break;
            }
        }
    }
}
