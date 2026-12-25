// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Adapted bodies: TESObjectDOOR::HandleOpen and the constructors of the fade callback from the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:296
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033dfc0.cpp:69
// 0x283f00 TESObjectDOOR::HandleOpen
#include "TESObjectDOOR_283f00.h"

// Lets a door that leads elsewhere act on the one who opened it: the player is sent through, after a fade
// unless the door is automatic or the player is already fading.
void TESObjectDOOR::HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator)
{
    if (a_target && a_target->GetTeleportData()) {
        BGSOpenCloseForm::HandleActivate(a_target, a_activator);
        if (a_activator && a_activator == g_actor31df300) {
            const ObjectRefHandle handle = a_target->CreateRefHandle();
            if (!(flags & kAutomatic) &&
                g_player3230778->GetCurrentProcess()->GetFadeState() == ActorProcess::FADE_STATE::kNormal) {
                StartLoadingScreenFade(g_fadeTime207b0f8, new NormalDoorFadeCallback(this, handle), g_fadeDelay207b0e0);
            } else {
                HandlePlayerTeleport(handle);
            }
        } else if (a_target->Get3D2()) {
            g_processLists219e570->Function786780(a_target);
        }
    }
}
