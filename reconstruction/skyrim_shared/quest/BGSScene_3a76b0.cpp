// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_f4.cpp:396
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_o2.cpp:73
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a76b0 BGSScene::StartOrEndScene
// Adapted bodies: BGSScene::StartOrEndScene and BGSScene::CanActorsRunScene from the two sibling files (CC0-1.0)
#include "BGSScene_3a76b0.h"

// Whether all actors of a scene can take part in it. A random scene also has to wait for the shared delay, which starts anew.
// Asks the actors one after another, as long as the answers ask for the next one. Returns whether anybody was asked.
inline bool BGSScene::AskActors(CanActorsRunSceneFunctor& a_functor)
{
    bool asked = false;
    for (const std::uint32_t actor : actors) {
        asked = true;
        if (a_functor(actor) != CanActorsRunSceneFunctor::kContinue) {
            break;
        }
    }
    return asked;
}

inline bool BGSScene::CanActorsRunScene()
{
    bool canRun = true;
    CanActorsRunSceneFunctor functor;
    functor.scene = this;
    Function3a8540();
    if (AskActors(functor)) {
        canRun = functor.canRun;
    }
    if (unkB5) {
        if (g_flag31e02a8 || g_sceneFloat31e0310 > 0.0f) {
            canRun = false;
        } else {
            g_flag31e02a8 = true;
            g_sceneFloat31e0310 = Function41fa20(g_fRandomSceneAgainMinTime209f960.GetFloat(), g_fRandomSceneAgainMaxTime209f978.GetFloat());
        }
    }
    return canRun;
}

// Starts, ends, pauses or resumes the scene, as its quest and its actors allow.
void BGSScene::StartOrEndScene()
{
    if (!isPlaying) {
        return;
    }
    if (unkB4 && unkB3) {
        SetSceneActive(false);
        return;
    }
    if (parentQuest && !parentQuest->QRunning()) {
        SetSceneActive(false);
        return;
    }
    if (currentPhaseIndex == kNoPhase) {
        if (CanActorsRunScene()) {
            const BSTSmartPointer<REFREventCallbacks::IEventCallback> callback(new SceneResultsCallBack(formID));
            TESObjectREFR_Events::SendScene(formID, TESSceneEvent::BeginScene, callback);
            currentPhaseIndex = 0;
            Function3a93c0(true);
            unkB2 = true;
        }
        return;
    }
    if (unkB3) {
        if (!unkB5 && !unkB6 && !unkB7 && !unkB8) {
            unkB2 = false;
        }
        unkB3 = false;
        return;
    }
    if (unkB2 && unkB7 && !g_menuTopicManager31df408->unkB1) {
        unkB7 = false;
        if (!unkB6 && !unkB8 && !unkB5) {
            unkB2 = false;
            RestartAllCurrentPhaseActions();
        }
    }
}
