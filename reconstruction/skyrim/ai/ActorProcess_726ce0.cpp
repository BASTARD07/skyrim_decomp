// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140e70000_7_o2.cpp:494; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_7_o2.cpp:494
// Adapted bodies: ActorProcess::SetCommandingActor from f4blk_140e70000_7_o2.cpp:494 (CC0-1.0).
// 0x726ce0 ActorProcess::SetCommandingActor
// commandedActorData, oldCommander, newCommander: GUESS(low)
#include "ActorProcess_726ce0.h"

// Puts the actor of this process under another actor's command, or frees it when the handle is empty.
void ActorProcess::SetCommandingActor(const ActorHandle& ahCommandingActor, Actor* apProcessOwner, ActiveEffect* apCommandEffect)
{
    if (middleHigh) {
        BSSpinLockGuard guard(&g_commandedActorsLock32442a0);
        if (middleHigh->commandingActor.handle != ahCommandingActor.handle || g_saveLoadGame3223e18->GetFlag(BGSSaveLoadGame::kLoadingBit)) {
            CommandedActorData commandedActorData(apCommandEffect);
            commandedActorData.commandedActor = apProcessOwner ? ActorHandle(apProcessOwner->CreateRefHandle().handle) : ActorHandle(g_invalidHandle219e55c);

            const ActorPointer18ff80 oldCommander(middleHigh->commandingActor);
            if (oldCommander && oldCommander->currentProcess) {
                oldCommander->currentProcess->RemoveCommandedActor(commandedActorData);
            }

            // NOTE: original; the actor was tested for null above, but not here
            if (ahCommandingActor.handle != g_invalidHandle219e55c) {
                apProcessOwner->boolFlags |= Actor::kIsCommandedActor;
            } else {
                apProcessOwner->boolFlags &= ~Actor::kIsCommandedActor;
            }
            middleHigh->commandingActor = ahCommandingActor;

            const ActorPointer18ff80 newCommander(ahCommandingActor);
            if (newCommander && newCommander->currentProcess) {
                newCommander->currentProcess->AddCommandedActor(commandedActorData, newCommander.get());
            }
        }
    }
}
