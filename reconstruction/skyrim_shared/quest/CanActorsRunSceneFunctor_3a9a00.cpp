// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; names of the 2013 symbol map through an included header; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_0_f4.cpp:181
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a9a00 CanActorsRunSceneFunctor::operator()
// CI hash: 0x3a9a00 ??RCanActorsRunSceneFunctor@@QEAA?AW4ForEachResult@BSContainer@@I@Z
// Adapted bodies: CanActorsRunSceneFunctor::operator(), the steps from the alias to the locked actor, after the cited functor (CC0-1.0); the header names the others
#include "CanActorsRunSceneFunctor_3a9a00.h"

// Tests one actor of the scene: takes him out of a scene that no longer plays, reacts to his death, and ends another scene he
// is in when that one may be interrupted. Asks for the next actor while the scene can run.
BSContainer::ForEachResult CanActorsRunSceneFunctor::operator()(std::uint32_t a_aliasID)
{
    if (a_aliasID != BGSScene::kNoAlias && pScene) {
        const ObjectRefHandlePtr ref(pScene->GetParentQuest()->CreateRefHandleByAliasID(a_aliasID));
        if (ref) {
            Actor* const actor = ref->AsActor();
            if (actor) {
                const BSAutoLock<BSNonReentrantSpinLock> guard(actor->lock280);
                BGSScene*                                current = actor->GetCurrentScene();
                if (current && !current->isPlaying) {
                    actor->SetCurrentScene(nullptr);
                    current = nullptr;
                }
                if (actor->IsDead(true) || actor->actorState1.lifeState == ACTOR_LIFE_STATE::kReanimate) {
                    pScene->EvaluateProgressionFlag(actor, kDeath, false);
                }
                if (pScene->isPlaying) {
                    if (current && current != pScene) {
                        if (current->HasFlagBit(kInterruptibleBit)) {
                            actor->EndDialogue();
                            current->SetSceneActive(false);
                            actor->SetCurrentScene(nullptr);
                            actor->boolFlags &= ~Actor::kInRandomScene;
                        } else {
                            bCanRun = false;
                        }
                    }
                } else {
                    bCanRun = false;
                }
                if (!bCanRun && pScene->Function3a7630(actor, kOptionalBit)) {
                    bCanRun = true;
                }
            }
        }
    }
    return bCanRun ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
}
