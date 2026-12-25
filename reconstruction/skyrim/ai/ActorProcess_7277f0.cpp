// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e78710.cpp:117
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:3399
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x7277f0 ActorProcess::UpdateDeferredHideDismemberedLimbs
// Adapted bodies: ActorProcess::UpdateDeferredHideDismemberedLimbs from f4_decomp f4g_140e78710.cpp:117 (CC0-1.0), with one call that the cited fnv_decomp body has too; NiPointer::~NiPointer and NiRefObject::DecRefCount in the header from the merged unit gamebryo/nimain/NiPointer.h
#include "ActorProcess_7277f0.h"

// Ages the limbs that wait to be hidden. An entry goes away once nobody else holds its limb or the replacement, or once
// it waited too long; then the limb is hidden first.
void ActorProcess::UpdateDeferredHideDismemberedLimbs(Actor* apActor, float afDeltaTime)
{
    if (middleHigh) {
        const float       delay = g_vats31a5720->VATSMode == VATS::kKillCam ? g_hideLimbDelayKillCam20a6c90.value.f : g_hideLimbDelay20a6c78.value.f;
        DeferredHideLimb* previous = nullptr;
        DeferredHideLimb* current = middleHigh->headDeferredHideLimb;
        while (current) {
            DeferredHideLimb* limb = current;
            bool              remove = false;
            if (!limb->dismemberedLimbRoot || limb->dismemberedLimbRoot->GetRefCount() <= 1 ||
                (limb->replacementLimb && limb->replacementLimb->GetRefCount() <= 1)) {
                remove = true;
            }
            limb->dismemberTimer += afDeltaTime;
            if (!remove && limb->dismemberTimer > delay) {
                apActor->Function697450(limb->dismemberedLimbRoot, false);
                apActor->HideDismemberedLimb(limb->limbIndex, limb->dismemberedLimbRoot, limb->replacementLimb, limb->explosion);
                remove = true;
            }
            if (remove) {
                if (previous) {
                    previous->next = limb->next;
                } else {
                    middleHigh->headDeferredHideLimb = limb->next;
                }
                current = limb->next;
                delete limb;
            } else {
                previous = limb;
                current = limb->next;
            }
        }
    }
}
