// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x674390 Actor::CanRun
// Adapted bodies: none
#include "Actor_674390.h"

bool Actor::CanRun()
{
    if (process) {
        if (process->Function6f6470() == 7) {
            return false;
        }
    }
    if (this != g_unk1431DF300) {
        return true;
    }
    bool over = false;
    if (!PlayerCharacter::Function74a4d0() && !IsOnMount()) {
        PlayerCharacter* player = PlayerCharacter::singleton;
        ActorValueOwner* owner  = &player->actorValueOwner;
        float            value  = owner->GetActorValue(0x20);
        HandleEntryPoint(0xA, player, &value);
        const float saved = value;
        over              = owner->GetActorValue(0x1F) > saved;
    }
    if (over) {
        return false;
    }
    if (this != g_unk1431DF300) {
        return true;
    }
    PlayerCharacter* player = PlayerCharacter::singleton;
    if (player->unk8D0 == 0) {
        return true;
    }
    if (kUnk1420AA160 >= player->unk8DC) {
        return true;
    }
    return false;
}
