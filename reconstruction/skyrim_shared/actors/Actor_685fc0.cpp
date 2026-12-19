// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x685fc0 Actor_685fc0::IsOverEncumbered
// Adapted bodies: none
#include "Actor_685fc0.h"

// Returns whether the actor is the player, not in god mode or mounted, and carrying more than their modified carry weight.
bool Actor_685fc0::IsOverEncumbered()
{
    if (this != g_playerActor || IsGodMode() || IsOnMount()) {
        return false;
    }
    Actor_685fc0* player = g_playerSingleton;
    float carryWeight = player->avOwner.GetActorValue(0x20);
    HandleEntryPoint(10, player, &carryWeight);
    const float maxCarry = carryWeight;
    return player->avOwner.GetActorValue(0x1F) > maxCarry;
}
