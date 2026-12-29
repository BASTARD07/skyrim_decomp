// Source exposure: mixed (community declarations; the FO4 sibling; CrashLogger PDB names; the pinned image listing; the merged units cited in the header).
// Code origin: adapted from the FO4 sibling and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ab540 BGSSceneActionDialogue::UpdateAction
// Adapted bodies: BGSSceneActionDialogue::UpdateAction
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_9_f4_mbsuntypedpointerhandle.cpp:581
#include "BGSSceneActionDialogue_3ab540.h"

// Lets the actor turn to the listener and say the line, ends the action when the actor cannot, and starts the wait of a looping line.
void BGSSceneActionDialogue::UpdateAction(BGSScene* a_scene)
{
    if (Loops() && loopingTimer > 0.0f) {
        loopingTimer -= g_secondsSinceLastFrame3275608;
        return;
    }

    status |= kRunning;
    flags &= ~kUnk14;

    TESQuest*    quest = a_scene->parentQuest;
    ObjectRefPtr ref(quest->CreateRefHandleByAliasID(actorID));
    if (ref) {
        Actor* actor = ref->formType == FormType::ActorCharacter ? static_cast<Actor*>(ref.get()) : nullptr;
        // The two form flags in 0x820 mark a deleted and a disabled reference.
        if (!ref->IsDead(true) && !(ref->formFlags & 0x820) &&
            !(actor && actor->actorState1.lifeState == static_cast<std::uint32_t>(ACTOR_LIFE_STATE::kReanimate))) {
            if (actor) {
                // NOTE: original: the process is read before the tests and the member is tested again after them.
                ActorProcess* process = actor->currentProcess;
                if (!actor->IsDead(true) && !(actor->formFlags & 0x820) && actor->currentProcess) {
                    if (actor->IsTalking()) {
                        status &= ~kRunning;
                        if (topic) {
                            actor->PauseCurrentDialogue();
                        }
                        status |= kRunning;
                    }
                    if (HeadTracksPlayer()) {
                        process->SetScriptHeadtrackTarget(g_player3230778);
                        actor->unk100 = g_playerHandle3230774.handle;
                    } else {
                        ObjectRefPtr target(quest->CreateRefHandleByAliasID(headtrackActorID));
                        if (target) {
                            process->SetScriptHeadtrackTarget(target.get());
                            Actor* targetActor = target->formType == FormType::ActorCharacter ? static_cast<Actor*>(target.get()) : nullptr;
                            if (targetActor) {
                                if (!(targetActor->refCount & BSHandleRefObject::kRefCountMask)) {
                                    actor->unk100 = g_nullHandle219e55c;
                                } else {
                                    std::uint32_t handle;
                                    CreateRefHandle17e4b0(&handle, targetActor);
                                    actor->unk100 = handle;
                                }
                            }
                        } else {
                            process->Function6fe7c0(false);
                        }
                    }
                } else {
                    EndAction(a_scene);
                }
            } else {
                ref->Function2e0990(topic);
            }
            if (Loops()) {
                loopingTimer = BSRandom::Float(loopingMin, loopingMax);
            }
        } else {
            EndAction(a_scene);
        }
    } else {
        EndAction(a_scene);
    }
}
