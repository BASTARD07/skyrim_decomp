// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers; the sources of skyrim_shared/refs/TESObjectREFR_6b2000.h and bsscript/Actor_692eb0.h, labelled there).
// Code origin: the helper is the accepted body of Actor::SetRotationX (reconstruction/bsscript/Actor_692eb0.cpp) for an actor that is handed in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: Actor::SetRotationX in reconstruction/bsscript/Actor_692eb0.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:850
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:104
// 0x693050 PlayerCharacter::ModifyRotationX
// CI hash: 0x693050 ?ModifyRotationX@PlayerCharacter@@QEAAXM@Z
#include "PlayerCharacter_693050.h"

// 0x693050
// Turns the player up or down by a step, within the limits of SetRotationXInline.
void PlayerCharacter::ModifyRotationX(float a_delta)
{
    const float current = data.angle.x;
    SetRotationXInline(this, current + a_delta);
}
