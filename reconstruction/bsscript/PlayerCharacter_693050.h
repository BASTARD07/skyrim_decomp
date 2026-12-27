// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers; the sources of skyrim_shared/refs/TESObjectREFR_6b2000.h and bsscript/Actor_692eb0.h, labelled there).
// Code origin: the helper is the accepted body of Actor::SetRotationX (reconstruction/bsscript/Actor_692eb0.cpp) for an actor that is handed in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::SetRotationX in reconstruction/bsscript/Actor_692eb0.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:850
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:104
// PlayerCharacter::ModifyRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// SetRotationXInline: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body is the accepted one of Actor::SetRotationX, adapted there from the siblings
// a_angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bsscript/Actor_692eb0.h
// a_actor, a_delta, current: GUESS(low)
// maxAngle, minAngle, rider, the settings and the constants: from bsscript/Actor_692eb0.h, labelled there
// Actor, PlayerCharacter, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
// Function723430, GetMountedBy, IsFlying, IsOnFlyingMount, IsSittingDownOrUp, IsWeaponDrawn, SetRotationX, angle, currentProcess, data, g_actor31df300, g_player3230778, x: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
// fHorseMaxUpwardPitch, fMountedMaxLookingDown, fSittingMaxLookingDown, g_setting20a0470, g_setting20b3ec8, kDegreesToRadians, kQuarterTurn: from bsscript/Actor_692eb0.h, labelled there
#pragma once

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"
#include "Actor_692eb0.h"

// Turns an actor up or down, no further than its state allows, and passes the new angle on for the player's view.
// Actor::SetRotationX has this body; both could share this helper.
inline void SetRotationXInline(Actor* a_actor, float a_angle)
{
    float maxAngle = kQuarterTurn;
    float minAngle = -kQuarterTurn;
    NiPointer<Actor> rider;
    if (a_actor->GetMountedBy(rider) && !a_actor->IsFlying()) {
        if (rider->IsWeaponDrawn()) {
            maxAngle = fMountedMaxLookingDown.data.f * kDegreesToRadians;
        }
        minAngle = -fHorseMaxUpwardPitch.data.f * kDegreesToRadians;
    } else if (a_actor->IsOnFlyingMount()) {
        maxAngle = g_setting20a0470.data.f * kDegreesToRadians;
        minAngle = -g_setting20b3ec8.data.f * kDegreesToRadians;
    } else if (a_actor->IsSittingDownOrUp()) {
        maxAngle = fSittingMaxLookingDown.data.f * kDegreesToRadians;
    }

    if (a_angle < minAngle) {
        a_actor->TESObjectREFR::SetRotationX(minAngle);
    } else if (a_angle > maxAngle) {
        a_actor->TESObjectREFR::SetRotationX(maxAngle);
    } else {
        a_actor->TESObjectREFR::SetRotationX(a_angle);
    }

    if (a_actor == g_actor31df300 || (rider && rider.get() == g_player3230778 && !a_actor->IsFlying())) {
        a_actor->currentProcess->Function723430(-a_actor->data.angle.x);  // NOTE: original, no test for a missing process
    }
}
