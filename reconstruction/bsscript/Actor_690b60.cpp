// Source exposure: mixed (community declarations; CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151ed; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CanBeActivated from the sibling body below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d96070.cpp:148
// 0x690b60 Actor::CanBeActivated
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Actor_690b60.h"

// Tells whether the player may activate this actor, and says so on screen when its scene forbids it.
bool Actor::CanBeActivated() const
{
    bool      allowed = true;
    BGSScene* scene = GetCurrentScene();
    if (actorState1.lifeState == ACTOR_LIFE_STATE::kDying || g_menuTopicManager31df408->waitingToAdvance) {
        allowed = false;
    } else if (scene && scene->Function3a7630(formType == FormType::ActorCharacter ? this : nullptr, SAF_NOPLAYERACTIVATION)) {
        ShowNotification991a30(g_sSceneBlockingActorActivation20af858.data.s, nullptr, true);
        allowed = false;
    }
    return allowed;
}
