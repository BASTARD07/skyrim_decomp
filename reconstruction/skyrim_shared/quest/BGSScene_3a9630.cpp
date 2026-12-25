// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_0_f4.cpp:182
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a9630 SceneActorVisitor::Visit
// Adapted bodies: SceneActorVisitor::Visit, from the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSScene_3a9630.h"

namespace
{
    constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;
    // guess: tells the caller to go on with the next actor.
    constexpr int kContinue = 1;
    constexpr FormType kActorCharacter = static_cast<FormType>(0x3E);
    // guess: the actor flag that lets a scene leave an actor in another scene.
    constexpr std::uint32_t kKeepCurrentSceneFlag = 1;
}

// Puts the reference that fills one alias into the scene, or takes it out of the scene.
int SceneActorVisitor::Visit(std::uint32_t a_actorID)
{
    if (a_actorID != kNoAlias) {
        ObjectRefHandle handle;
        AliasReference ref(scene->GetParentQuest()->CreateRefHandleByAliasID(handle, a_actorID));
        if (ref) {
            Actor* actor = ref->formType == kActorCharacter ? static_cast<Actor*>(ref.get()) : nullptr;
            if (!actor || actor->AddingToOrRemovingFromScene.TryLock()) {
                if (flag) {
                    if (scene->isPlaying) {
                        if (!scene->Function3a7630(ref.get(), kKeepCurrentSceneFlag) || !ref->GetCurrentScene() ||
                            !ref->GetCurrentScene()->isPlaying || ref->GetCurrentScene()->unkB4) {
                            ref->SetCurrentScene(scene);
                        }
                    }
                } else if (ref->GetCurrentScene() == scene) {
                    ref->SetCurrentScene(nullptr);
                }
                if (actor) {
                    actor->AddingToOrRemovingFromScene.Unlock();
                }
            }
        }
    }
    return kContinue;
}
