// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8c0bb0 CombatDisableActionController::dtor_deleting
// CI hash: 0x8c0bb0 ??_GCombatDisableActionController@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CombatDisableActionController_8c0bb0.h"

// Resolves the controlled actor handle, clears its disable-action flags, and tears down the base controller.
CombatDisableActionController::~CombatDisableActionController()
{
    const ActorPtr_8c0bb0 actor(actorHandle);
    if (actor) {
        actor->flags204 &= ~0x00300000u;
    }
}
