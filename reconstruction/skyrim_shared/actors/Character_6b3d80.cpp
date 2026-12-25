// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_a_o2.cpp:545
// 0x6b3d80 Character::Function6b3d80
// Adapted bodies: Actor::RequestDetectionLevel of the header follows f4blk_140da0000_a_o2.cpp:545 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Character_6b3d80.h"

// guess: rates a target for an actor at the highest process level. It looks the target up and asks for its distance, its detection level and whether it is dead, but none of the answers reaches the result, which is always zero.
float Character::Function6b3d80(TESObjectREFR* a_reference)
{
    if (currentProcess && currentProcess->processLevel == AIProcess::kHighProcess) {
        const ObjectRefHandle    handle = GetTargetHandle();
        const ObjectRefHandlePtr target(handle);

        Actor* targetActor = a_reference ? a_reference->AsActor() : nullptr;
        // NOTE: original: the cast accepts a missing reference, but from here on the reference is taken to exist.
        a_reference->GetDistance(this, false, false);
        if (BSPointerHandleLookup::IsValid(unk1F0)) {
            a_reference->TESObjectREFR::Get3D2();
            TESObjectREFR::Get3D2();
        }
        RequestDetectionLevel(targetActor, DETECTION_PRIORITY::kNormal);
        a_reference->IsDead(false);
    }
    return 0.0f;
}
