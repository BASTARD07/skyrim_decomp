// Source exposure: mixed (the pinned image listing; the sources named in the header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x68e150 Actor::UpdateSoundCallback
// CI hash: 0x68e150 ?UpdateSoundCallback@Actor_68e150@@QEAAXXZ
// kMillisecondsToSeconds, kPercentToFraction, kDefaultTextLength, kSuccessTime, kFailureTime: GUESS(low)
// sound, info, package, item, target, targetActor, scene, handle, lastInfo, listener, textLength, dialogue, response, face, emotion, emotionValue, actor, expression, process: GUESS(low)
#include "Actor_68e150.h"

namespace
{
    constexpr float         kMillisecondsToSeconds = 0.001f;
    constexpr float         kPercentToFraction = 0.01f;
    constexpr std::uint32_t kDefaultTextLength = 20;
    constexpr float         kSuccessTime = 0.3f;
    constexpr float         kFailureTime = 20.0f;
}

// Handles the report of the sound system on the actor's voice file: ends the line, or starts its subtitle, face and timer.
void Actor_68e150::UpdateSoundCallback()
{
    const BSSoundHandle_68e150 sound = currentProcess->Function6f6ba0(0);

    if (soundCallBackSet == kSoundCallbackExtraItemDone && extraList.Function16e0c0()) {
        TESTopicInfo_68e150* const info = extraList.Function16e0f0();
        if (info) {
            info->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END_68e150, CreateRefHandle(), false);
        }
        Function300c60(nullptr);
        delete extraList.Function16e0c0();
        extraList.Function16edb0();
        if (!IsSoundCallbackSuccess()) {
            voiceTimer = 1.0f;
        }
        currentProcess->Function6f1bd0(false);
        boolBits |= kSoundFileDone | kVoiceFileDone;
        g_player3230778->ResetPlayerGreetFlag();
        if (currentProcess) {
            TESPackage_68e150* const package = currentProcess->GetPackageThatIsRunning();
            if (package && package->packData.packType == PACKAGE_TYPE_68e150::kInGameDialogue && IsSoundCallbackSuccess()) {
                if (IsSoundFileDone()) {
                    static_cast<DialoguePackage_68e150*>(package)->unkF8 = kSuccessTime;
                } else {
                    static_cast<DialoguePackage_68e150*>(package)->unkF8 = kFailureTime;
                }
            }
        }
        boolBits |= kVoiceFileDone;
        SubtitleManager_68e150::GetSingleton()->RemoveSubtitle(this);
        currentProcess->Function6f4720();
        soundCallBackSet = kSoundCallbackNone;
        voiceTimer = -1.0f;
    } else if (soundCallBackSet == kSoundCallbackLineDone) {
        boolBits |= kSoundFileDone | kVoiceFileDone;
        if (this == g_playerRef31df300) {
            PlayerCharacter_68e150::SpeakDoneCallback(nullptr, true);
        }

        const DialogueItemPtr_68e150 item(currentProcess->GetCurrentDialogueItem());
        if (item && !item->GetResponse()) {
            item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END_68e150, false);
        }
        if (!item || !item->GetResponse()) {
            SetCurrentSceneActionComplete(false);

            const ObjectRefHandlePtr_68e150 target(GetHeadingTarget());
            if (target) {
                Actor_68e150* const targetActor = target->AsActor();
                if (targetActor && targetActor->currentProcess && targetActor != g_player3230778) {
                    targetActor->currentProcess->Function6f6b80(ObjectRefHandle_68e150());
                    targetActor->currentProcess->ClearActionHeadtrackTarget(true);
                }
            }

            if (!MenuTopicManager_68e150::GetSingleton()->menuOpen) {
                BGSScene_68e150* const scene = GetCurrentScene();
                if (scene && scene->unkB2) {
                    scene->EvaluateProgressionFlag(this, kDialogue_68e150, true);
                    currentProcess->Function6f4b40();
                }
                if (currentProcess->GetRunOncePackage() &&
                    currentProcess->GetRunOncePackage()->packData.packType == PACKAGE_TYPE_68e150::kFollow) {
                    currentProcess->SetRunOncePackage(nullptr, this);
                }
            }

            const ActorHandle_68e150 handle = GetHandle(this);
            if (MenuTopicManager_68e150::GetSingleton()->lastSpeaker == handle) {
                TESTopicInfo_68e150* const lastInfo = MenuTopicManager_68e150::GetSingleton()->lastTopicInfo;
                if (lastInfo) {
                    lastInfo->RunResultScript(TOPIC_INFO_RESULT_SCRIPT_END_68e150, GetHandle(this), true);
                    MenuTopicManager_68e150::GetSingleton()->lastTopicInfo = nullptr;
                    currentProcess->Function6f35f0(g_fAIWaitingforScriptCallback20a02d8.data.f);
                } else {
                    MenuTopicManager_68e150::GetSingleton()->SetLastSpeaker(nullptr);
                }
            }
            currentProcess->ClearActionHeadtrackTarget(true);
            currentProcess->Function6fe850(true);

            const ActorHandlePtr_68e150 listener(dialogueItemTarget);
            if (listener.get() == g_player3230778) {
                g_player3230778->ResetPlayerGreetFlag();
            }
            currentProcess->Function6f4720();
        }
        Function300c60(nullptr);
        SubtitleManager_68e150::GetSingleton()->RemoveSubtitle(this);
        currentProcess->ClearLipAnim(this);
        soundCallBackSet = kSoundCallbackNone;
        voiceTimer = -1.0f;
    } else if (soundCallBackSet == kSoundCallbackLineFailed) {
        const DialogueItemPtr_68e150 item(currentProcess->GetCurrentDialogueItem());
        if (item) {
            if (!item->GetResponse()) {
                item->RunResult(TOPIC_INFO_RESULT_SCRIPT_END_68e150, false);
            }
            SetCurrentSceneActionComplete(false);
            currentProcess->Function6f4720();
            Function300c60(nullptr);
        }
        SetSpeakingDone(true);
        boolBits |= kSoundFileDone | kVoiceFileDone;
        if (this == g_playerRef31df300) {
            PlayerCharacter_68e150::SpeakDoneCallback(nullptr, true);
        }
        currentProcess->ClearLipAnim(this);
        if (!MenuTopicManager_68e150::GetSingleton()->lineSkipped) {
            MenuTopicManager_68e150::GetSingleton()->waitingToAdvance = true;
            MenuTopicManager_68e150::GetSingleton()->AdvanceCurrentResponse(false);
            Function1b5300(g_scriptAdvanceFormat191c540, GetFormEditorID());
        }
        SubtitleManager_68e150::GetSingleton()->RemoveSubtitle(this);
        MenuTopicManager_68e150::GetSingleton()->lineSkipped = false;
        voiceTimer = -1.0f;
        soundCallBackSet = kSoundCallbackNone;
    }

    if (soundCallBackSet == kSoundCallbackStarted) {
        if ((sound.GetDuration() && (voiceTimer == -1.0f || !IsSoundCallbackSuccess())) ||
            (!sound.IsValid() && (!AreFilesDone() || (Function672e00() && MenuTopicManager_68e150::GetSingleton()->canSkip)))) {
            if (sound.IsValid()) {
                voiceTimer = sound.GetDuration() * kMillisecondsToSeconds;
            }
            if (!IsVoiceUnpadded()) {
                voiceTimer += g_fGameplayVoiceFilePadding20a9f78.data.f;
            }
            if (voiceTimer <= 0.0f) {
                const DialogueItemPtr_68e150 item(currentProcess->GetCurrentDialogueItem());
                std::uint32_t textLength = kDefaultTextLength;
                if (item && item->GetResponse()) {
                    textLength = item->GetResponse()->text.GetLength();
                } else {
                    const MenuTopicManager_68e150::Dialogue* const dialogue = MenuTopicManager_68e150::GetSingleton()->lastSelectedDialogue;
                    if (dialogue) {
                        const DialogueResponse_68e150* const response = dialogue->GetResponse();
                        if (response) {
                            textLength = response->text.GetLength();
                        }
                    }
                    Function98e5a0();
                }
                voiceTimer = textLength * g_fAIDefaultSpeechMult20a0038.data.f + g_fGameplayVoiceFilePadding20a9f78.data.f;
            }

            BSFaceGenAnimationData_68e150* face = nullptr;
            const EmotionType_68e150       emotion = GetEmotionType();
            const std::int32_t             emotionValue = GetEmotionValue();
            if (this != g_playerRef31df300 || Is3rdPersonVisible()) {
                face = GetFaceGenAnimationData();
            }

            const MenuTopicManager_68e150::Dialogue* const dialogue = MenuTopicManager_68e150::GetSingleton()->lastSelectedDialogue;
            if (currentProcess && currentProcess->IsTalkingToPlayer() && dialogue) {
                const DialogueResponse_68e150* const response = dialogue->GetResponse();
                if (response) {
                    SubtitleManager_68e150::GetSingleton()->ShowSubtitle(this, response->text.c_str(), true);
                }
            } else if (currentProcess->IsGreetingPlayer()) {
                if (face) {
                    Actor_68e150* const actor = AsActor();
                    if (actor) {
                        if (g_faceManager219e5e0->emotions) {
                            if (emotion == EmotionType_68e150::kNeutral) {
                                face->SetMood(static_cast<std::int32_t>(actor->GetActorValue(ActorValue_68e150::kMood)), 1.0f);
                            } else {
                                const std::uint32_t expression = GetDialogueExpression43d3b0(emotion);
                                face->SetExpressionOverride(expression, emotionValue * kPercentToFraction);
                            }
                        } else {
                            face->Reset(0.0f, true, false, false, false);
                        }
                    }
                }

                const DialogueItemPtr_68e150 item(currentProcess->GetCurrentDialogueItem());
                const TESTopicInfo_68e150* const info = item ? item->info : nullptr;
                const ActorProcess_68e150* const process = currentProcess;
                SubtitleManager_68e150::GetSingleton()->ShowSubtitle(this, process->Function6f4030(), info && info->IsSubtitleForced());
            }
            soundCallBackSet = kSoundCallbackNone;
        }
    }
}
