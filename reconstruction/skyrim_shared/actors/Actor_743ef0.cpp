// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's setting names; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// allowed, owner, location, actor: GUESS(low)
// 0x743ef0 PlayerCharacter_743ef0::CanSleepWait
// CI hash: 0x743ef0 ?CanSleepWait@PlayerCharacter_743ef0@@QEAA_NPEAVTESObjectREFR_743ef0@@@Z
// Target: sse-steam-1-7-104, 1054 bytes
// Adapted bodies: none
#include "Actor_743ef0.h"

// Whether the player may sleep in the given bed now or, without a bed, wait where they stand. A refusal is explained with a
// notification. The bed of someone else may be used in a cleared location, or where no location is set once its owner is gone.
bool PlayerCharacter_743ef0::CanSleepWait(TESObjectREFR_743ef0* bed)
{
    bool allowed = false;
    if (IsOnFlyingMount()) {
        ShowRefusal(bed != nullptr, sNoSleepInAir, sNoWaitInAir);
    } else if (!parentCell->GetCantWaitHere() && !DoGetMoveModeBits(kSwimming) && !IsWaitingBlocked()) {
        if (IsTrespassing()) {
            ShowRefusal(bed != nullptr, sNoSleepTrespass, sNoWaitTrespass);
        } else if (parentCell->IsWarnedToLeave()) {
            ShowRefusal(bed != nullptr, sNoSleepWarnToLeave, sNoWaitWarnToLeave);
        } else if (IsInMidair()) {
            ShowRefusal(bed != nullptr, sNoSleepInAir, sNoWaitInAir);
        } else if (g_processLists219e570->IsActorTargetingREFinPackage(g_player3230778, ProcessLists_743ef0::kAlarm, false)) {
            ShowRefusal(bed != nullptr, sNoSleepWhileAlarm, sNoWaitWhileAlarm);
        } else if (g_processLists219e570->AreHostileActorsNear(nullptr)) {
            ShowRefusal(bed != nullptr, sNoSleepHostileActorsNear, sNoWaitHostileActorsNear);
        } else if (HasMagicEffectThatCausesDamage()) {
            ShowRefusal(bed != nullptr, sNoSleepTakingHealthDamage, sNoWaitTakingHealthDamage);
        } else if (!IsKnockedDown() && !IsGettingOffMount() && !RefrDispatcher_743ef0::GetSingleton()->Function5503f0(CreateRefHandle())) {
            if (bed) {
                if (!bed->Function2ff6d0(true)) {
                    ShowNotification991a30(sObjectInUse.data.s, g_menuCancelSound1b58f80, true);
                } else if (bed->GetOwner() && !bed->IsAnOwner(this, true, false)) {
                    const BGSLocation_743ef0* const location = GetCurrentLocation();
                    if (location) {
                        allowed = location->cleared;
                    } else {
                        TESForm_743ef0* const owner = bed->GetOwner();
                        ActorPointer_743ef0   actor{ ActorHandle_743ef0() };
                        if (owner->formType == FormType_743ef0::kFaction) {
                            actor = ActorPointer_743ef0(g_processLists219e570->GetActorRefInHigh(static_cast<TESFaction_743ef0*>(owner), false, false));
                            if (!actor) {
                                allowed = true;
                            }
                        } else {
                            actor = ActorPointer_743ef0(g_processLists219e570->GetActorRefInHigh(static_cast<TESNPC_743ef0*>(owner), false));
                            if (actor && actor->IsDead(true)) {
                                allowed = true;
                            }
                        }
                    }
                    if (!allowed) {
                        ShowNotification991a30(sNoSleepInOwnedBed.data.s, g_menuCancelSound1b58f80, true);
                    } else {
                        // NOTE: original: the flag already holds here, and the game sets it once more
                        allowed = true;
                    }
                } else {
                    allowed = true;
                }
            } else {
                allowed = true;
            }
        } else {
            ShowRefusal(bed != nullptr, sNoSleepDefault, sNoWaitDefault);
        }
    } else {
        ShowRefusal(bed != nullptr, sNoSleepInCell, sNoWaitInCell);
    }
    return allowed;
}
