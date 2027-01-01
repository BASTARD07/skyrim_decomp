// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Actor::ProcessInWater from the sibling body below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2.cpp:730
// 0x696bc0 Actor::ProcessInWater
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Actor_696bc0.h"

// Handles the actor's body touching water: tells the character controller and the task queue about it.
bool Actor::ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime)
{
    bool            inWater = false;
    const COL_LAYER layer = a_collidable->broadPhaseHandle.GetCollisionLayer();
    if (layer == COL_LAYER::kCharController) {
        if (currentProcess) {
            bhkCharacterController* controller = currentProcess->GetCharController();
            if (controller && controller->GetWorldImpl()) {
                if (controller->context.GetState() == kSwimming) {
                    controller->waterHeight = WorldToHavok(GetWaterHeight());
                }
                inWater = Function524e30(controller->GetHavokObject(), a_waterHeight);
                bool submerged = false;
                if (inWater && IsMoving()) {
                    submerged = WorldToHavok(GetHeight() + data.location.z) > a_waterHeight;
                }
                g_taskQueue3242650->Function669590(GetActorHandle().handle, submerged);
            }
        }
    } else if (layer == COL_LAYER::kDeadBip) {
        inWater = TESObjectREFR::ProcessInWater(a_collidable, a_waterHeight, a_deltaTime);
    }
    return inWater;
}
