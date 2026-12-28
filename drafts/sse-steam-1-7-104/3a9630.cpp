// Near miss: 95.03% | eh-frame
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; CrashLogger PDB names; the merged units named in the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x3a9630 SceneActorVisitor::Visit
// Adapted bodies: none The origin check reports NiPointer::NiPointer as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:210 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "include/3a9630/BGSScene_3a9630.h"

// With the flag clear, takes the reference of an alias out of the scene; with it set and the scene playing, puts the
// reference into the scene unless it already plays another scene it belongs to.
BSContainer::ForEachResult SceneActorVisitor::Visit(std::uint32_t a_actorID)
{
    if (a_actorID != kNoActor) {
    ObjectRefHandle handle;
    const ObjectRefHandle& aliasHandle = scene->parentQuest->CreateRefHandleByAliasID(handle, a_actorID);
    NiPointer<TESObjectREFR> ref(aliasHandle);
    TESObjectREFR* refr = ref.get();
    if (refr) {
        Actor* actor = refr->formType == FormType::ActorCharacter ? static_cast<Actor*>(refr) : nullptr;
        if (!actor || actor->TryLockScene()) {
            if (flag) {
                if (scene->isPlaying && (!scene->HasActorFlag(refr, kSceneActorFlagBit) || !refr->GetCurrentScene() || !refr->GetCurrentScene()->isPlaying || refr->GetCurrentScene()->unkB4)) {
                    refr->SetCurrentScene(scene);
                }
            } else if (refr->GetCurrentScene() == scene) {
                refr->SetCurrentScene(nullptr);
            }
            if (actor) {
                actor->UnlockScene();
            }
        }
    }
    }
    return BSContainer::ForEachResult::kContinue;
}
