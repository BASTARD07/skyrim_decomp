// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_a_o2.cpp:545
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, ObjectRefHandle, ObjectRefHandlePtr: from skyrim_shared/refs/BSPointerHandle_7ec1f0.h, gamebryo/nimain/NiPointer.h and skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
// currentCombatTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge, ActorKnowledge::sub_1407186C0, DETECTION_PRIORITY: CRASHLOGGER_PDB(59818@2026.10.24)
// DETECTION_PRIORITY::kNone, DETECTION_PRIORITY::kNormal: CRASHLOGGER_PDB(59818@2026.10.24)
// a_reference: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_e_o2.cpp:865 resembles AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, AIProcess, Actor, Character: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

enum class DETECTION_PRIORITY : int
{
    kNone = 0,
    kNormal = 3
};

// What one actor knows about another. Partial view: the members are left out.
class ActorKnowledge : public NiRefObject
{
public:
    void* sub_1407186C0(DETECTION_PRIORITY aePriority);  // callee at 0x7c3eb0
};

// The combat target while the actor fights, else the target of its package.
inline ObjectRefHandle Actor::GetTargetHandle()
{
    if (IsInCombat() && (!currentProcess->HasRunOncePackage() || Function691aa0())) {
        return currentCombatTarget;
    }
    return currentProcess->GetTarget();
}

// Asks how well this actor detects another one; only an actor at the highest process level can tell.
inline void Actor::RequestDetectionLevel(Actor* apTarget, DETECTION_PRIORITY aePriority)
{
    if (apTarget && currentProcess && currentProcess->processLevel == AIProcess::kHighProcess) {
        ActorKnowledge* knowledge = currentProcess->CreateActorKnowledge(this, apTarget);
        if (knowledge) {
            knowledge->sub_1407186C0(aePriority);
        }
    }
}
