// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e40000_4_f4.cpp:141
// 0x6fde70 ActorProcess::NotifyGuardAboutActivation
// Adapted bodies: ActorProcess::NotifyGuardAboutActivation (f4_decomp).
#include "ActorProcess_6fde70.h"

// Lets a guard, whose guard package watches the activated reference, turn on whoever activated it.
void ActorProcess::NotifyGuardAboutActivation(Actor* apActor, TESObjectREFR* apActionRef, TESObjectREFR* apActivated, bool abOldStyleGuardPackage)
{
    if (high && apActionRef) {
        Actor* actionActor = static_cast<std::uint8_t>(apActionRef->formType) == kActorCharacter ? static_cast<Actor*>(apActionRef) : nullptr;
        if (actionActor && apActor != apActivated) {
            if (abOldStyleGuardPackage) {
                ActorPackage* packages[2] = { &middleHigh->runOncePackage, &currentPackage };
                for (std::int64_t i = 0; i < 2; ++i) {
                    TESPackage*              package = packages[i]->package;
                    const ObjectRefHandle    handle = packages[i]->target;
                    const ObjectRefHandlePtr target(handle);
                    if (package && package->procedureType == TESPackage::kGuard && target.get() == apActivated &&
                        apActor->CanAttackActor(actionActor)) {
                        Function6f5520(apActor, actionActor, 0);
                        return;
                    }
                }
            } else if (apActor->CanAttackActor(actionActor)) {
                Function6f5520(apActor, actionActor, 0);
            }
        }
    }
}
