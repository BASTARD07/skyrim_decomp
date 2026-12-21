// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image structure and community declarations, no reused body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d80a0 SimpleAnimationGraphManagerHolder::PostChangeAnimationManager
// CI hash: 0x5d80a0 ?PostChangeAnimationManager@ModelReferenceEffect@@UEAAXAEBV?$BSTSmartPointer@VBShkbAnimationGraph@@@@0@Z
// SimpleAnimationGraphManagerHolder::PostChangeAnimationManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
#include "ModelReferenceEffect_5d80a0.h"

// Passes the animation graph changes to the target actor's animation graph manager.
void ModelReferenceEffect::PostChangeAnimationManager(
    const BSTSmartPointer<BShkbAnimationGraph>& a_arg1,
    const BSTSmartPointer<BShkbAnimationGraph>& a_arg2)
{
    BSTSmartPointer<BSAnimationGraphManager> manager;
    Actor* target = GetTargetActor();
    if (target) {
        // RULE-EXCEPTION: R4, Actor is only forward-declared in this unit, so the base subobject cannot be named; the target body adds 0x38 to reach the IAnimationGraphManagerHolder base
        auto* holder = reinterpret_cast<IAnimationGraphManagerHolder*>(reinterpret_cast<std::uintptr_t>(target) + 0x38);
        if (holder->GetAnimationGraphManagerImpl(manager)) {
            if (a_arg1.ptr) {
                manager.ptr->Functionbc0e60(const_cast<BSTSmartPointer<BShkbAnimationGraph>*>(&a_arg1), true);
            }
            if (a_arg2.ptr) {
                manager.ptr->Functionbc0fb0(const_cast<BSTSmartPointer<BShkbAnimationGraph>*>(&a_arg2));
            }
        }
    }
}
