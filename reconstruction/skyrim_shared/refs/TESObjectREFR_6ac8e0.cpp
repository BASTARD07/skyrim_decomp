// Source exposure: mixed (community headers; the pinned image listing; Fallout 3 (F3) resemblance checked; Fallout New Vegas (FNV) resemblance checked).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ac8e0 TESObjectREFR::Function6ac8e0
// CI hash: 0x6ac8e0 ?Function6ac8e0@TESObjectREFR@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_6ac8e0.h"

// Guess: moves the actor to the world marker of this reference's current location; false when there is none.
bool TESObjectREFR::Function6ac8e0(Actor* a_actor)
{
    bool moved = false;
    if (a_actor) {
        if (BGSLocation* location = GetCurrentLocation()) {
            RefPointer6ac8e0 marker(location->worldLocMarker);
            if (TESObjectREFR* ref = marker.get()) {
                moved = true;
                TESObjectCELL* cell = ref->parentCell;
                a_actor->Function677370(ref->data.location, ref->data.angle.z, 0.0f, cell, ref->GetWorldSpace(), moved);
                a_actor->Function67fc60();
            }
        }
    }
    return moved;
}
