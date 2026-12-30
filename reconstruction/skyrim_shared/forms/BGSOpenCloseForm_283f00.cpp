// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the control-flow shape and callback type follow the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:285 (TESObjectDOOR::HandleOpenFinish; the same door fade/teleport flow in a later game)
// Sibling license: CC0-1.0, momusdigital/f4_decomp@ac7151ed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x283f00 BGSOpenCloseForm::HandleOpen
// CI hash: 0x283f00 ?HandleOpen@BGSOpenCloseForm@@UEAAXPEAVTESObjectREFR@@0@Z
// Adapted bodies: BGSOpenCloseForm::HandleOpen, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:296 (CC0-1.0), adapted to this build.
#include "BGSOpenCloseForm_283f00.h"

#include <new>

// Opens the door that carries this base: the player teleports through it, or the screen fades
// and the door is teleported once the fade completes. Other activators alert nearby actors.
void BGSOpenCloseForm::HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator)
{
    if (a_target == nullptr) {
        return;
    }
    if (a_target->GetTeleportData() == nullptr) {
        return;
    }
    Function1d9590(a_target, a_activator);

    if (a_activator != nullptr && a_activator == g_player31df300) {
        ObjectRefHandle handle;
        a_target->CreateRefHandle(&handle);
        if ((flags & 2) != 0 ||
            g_player3230778->GetProcess()->GetFadeState() != HighProcessData::FADE_STATE::kNormal) {
            static_cast<TESObjectDOOR*>(this)->HandlePlayerTeleport(handle);
            return;
        }

        Function98ddd0(g_fadeDuration207b0f8, new NormalDoorFadeCallback(static_cast<TESObjectDOOR*>(this), handle),
                       g_fadeDelay207b0e0);
        return;
    }

    if (a_target->Get3D() != nullptr) {
        g_processLists219e570->AlertActorsToDoorOpen(a_target);
    }
}
