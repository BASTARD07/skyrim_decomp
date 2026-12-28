// Source exposure: mixed (the pinned image listing; community declarations; sibling names through merged units; CrashLogger PDB names; the image's setting name strings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x68cc00 Actor::UpdateInDialogue
// CI hash: 0x68cc00 ?UpdateInDialogue@Actor_68cc00@@UEAA_NPEAVDialogueResponse_68cc00@@_N@Z
// Adapted bodies: none
#include "Actor_68cc00.h"

namespace
{
    constexpr float         kMillisecondsToSeconds = 0.001f;
    constexpr float         kPercent = 0.01f;
    constexpr float         kNoVoiceFile = -1.0f;
    constexpr std::int32_t  kMaxEmotionValue = 100;
    constexpr std::uint32_t kDialogueSoundFlags = 0x11;
}

// Keeps a talking actor going: starts the next line, greets the player, moves the emotion of a listener and
// ends the talk when its time is over. Returns whether a new line was started.
bool Actor_68cc00::UpdateInDialogue(DialogueResponse_68cc00* a_response, bool)
{
    g_menuTopicManager31df408->criticalSection.Lock();
    bool                       started = false;
    TESTopicInfo_68cc00* const topicInfo = g_menuTopicManager31df408->currentTopicInfo;

    if (a_response) {
        currentProcess->SetGreetingPlayer(false);
        currentProcess->ClearLipAnim(this);
    } else if (IsVoiceFileDone()) {
        // The lip file of the current line was still loading; go on with that line once it is there.
        if (currentProcess->GetLipAnim() || currentProcess->GetLipFileFailed()) {
            if (g_menuTopicManager31df408->lastSelectedDialogue) {
                a_response = g_menuTopicManager31df408->lastSelectedDialogue->GetCurrentResponse();
            }
        }
    }

    if (IsMoving() && !IsTurning()) {
        StopMoving(1.0f);
    }

    BSSoundHandle_68cc00 voiceHandle;
    bool                 useVoiceFile = true;
    if (a_response && currentProcess) {
        currentProcess->SetDialogueHeadtrackTarget(g_player3230778);
        if (!currentProcess->GetLipAnim() && !currentProcess->GetLipFileFailed()) {
            if (currentProcess->GetDialogueTimer() > 1.0f) {
                const float talkTime = fAIInDialogueModewithPlayerTimer.data.f;
                currentProcess->ModDialogueTimer(talkTime - currentProcess->GetDialogueTimer());
            } else {
                currentProcess->ModDialogueTimer(fAIInDialogueModewithPlayerTimer.data.f);
            }
            g_menuTopicManager31df408->canSkip = false;

            if (a_response->voiceSound) {
                const std::uint32_t  soundID = a_response->voiceSound->formID;
                BSSoundHandle_68cc00 sound;
                BSAudioManager_68cc00::GetSingleton()->BuildSoundDataFromDescriptor(&sound, soundID, kDialogueSoundFlags);
                if (Get3D1(false)) {
                    sound.SetPosition(position.x, position.y, position.z);
                    sound.SetObjectToFollow(Get3D2());
                }
                sound.Play();
                // NOTE: original; the length of the sound is asked for and stored twice.
                voiceTimer = sound.GetDuration() * kMillisecondsToSeconds;
                voiceTimer = sound.GetDuration() * kMillisecondsToSeconds;
                if (!IsVoiceUnpadded()) {
                    voiceTimer += fGameplayVoiceFilePadding.data.f;
                }
                boolBits &= ~kSoundFileDone;
                useVoiceFile = false;
                SetSpeakingDone(false);
            }

            if (a_response->useEmotion) {
                boolBits |= kUseEmotion;
            } else {
                boolBits &= ~kUseEmotion;
            }
        }

        if (useVoiceFile && IsSoundFileDone() && IsVoiceFileDone()) {
            const bool  background = bBackgroundLoadLipFiles.data.b;
            void* const infoData = topicInfo ? topicInfo->Function3f2930() : nullptr;
            TESIdleForm* const  listenerIdle = a_response->listenerIdle;
            TESIdleForm* const  speakerIdle = a_response->speakerIdle;
            const std::uint32_t responseEmotion = a_response->emotionValue;
            const float duration = SpeakSound(a_response->voice.value, voiceHandle, a_response->emotionType, responseEmotion, a_response->text.GetLength(), speakerIdle, listenerIdle, g_player3230778, true, infoData, background, true, true);
            const BSSoundHandle_68cc00 current = currentProcess->GetVoiceHandle(0);
            if (!background || currentProcess->GetLipAnim() || currentProcess->GetLipFileFailed() || duration == kNoVoiceFile || (current.IsValid() && current.GetDuration() != 0)) {
                boolBits &= ~kVoiceFileDone;
                started = true;
                g_menuTopicManager31df408->canSkip = true;
                Function98e5a0();
                emotionTimer = GetRandomFloat1d6e40(fGameplaySpeakingEmotionMinChangeValue.data.f, fGameplaySpeakingEmotionMaxChangeValue.data.f);
            }
        }
    } else if (IsForcedToGreetPlayer() && !g_menuTopicManager31df408->menuOpen) {
        if (currentProcess->IsGreetingPlayer()) {
            currentProcess->ProcessGreet(this, nullptr, nullptr, false, false, false, false);
        } else {
            const float greetingTimer = currentProcess->GetGreetingTimer();
            currentProcess->SetGreetingTimer(greetingTimer - g_frameTime3275608);
            if (greetingTimer <= 0.0f) {
                TESTopicInfo_68cc00* greeting = nullptr;
                if (currentProcess) {
                    ActorPackage_68cc00* const running = currentProcess->GetCurrentPackage();
                    ActorPackageData_68cc00*   packageData = running ? running->data : nullptr;
                    if (ActorPackageData_68cc00* const extraData = extraList.GetPackageData()) {
                        packageData = extraData;
                    }
                    if (packageData) {
                        if (PackageTopicSource_68cc00* const source = packageData->GetTopicSource()) {
                            if (TopicData_68cc00* const topicData = source->GetTopicData()) {
                                bool found = false;
                                greeting = topicData->GetTopicInfo(this, g_player3230778, found);
                            }
                        }
                    }
                }
                if (!greeting) {
                    TESPackage_68cc00* const package = GetPackage();
                    if (package && package->GetDialogueTopic()) {
                        Actor_68cc00* const target = g_player3230778;
                        bool                found = false;
                        greeting = package->GetDialogueTopic()->GetMatchingInfo(found, this, target, false, nullptr, nullptr);
                    } else {
                        greeting = g_storyTeller21a36e8->GetRunningQuestTopicInfo(0, 1, this, g_player3230778, nullptr, nullptr);
                    }
                }
                if (greeting) {
                    PauseCurrentDialogue();
                    currentProcess->ProcessGreet(this, greeting->parentTopic, greeting, false, false, bBackgroundLoadLipFiles.data.b, false);
                }
                currentProcess->SetGreetingTimer(fAIForceGreetingTimer.data.f);
                boolBits |= kForceGreetingPlayer;
            }
            currentProcess->ModDialogueTimer(g_frameTime3275608 * -1.0f);
        }
    } else if (voiceTimer <= 0.0f && IsVoiceFileDone() && emotionValue != iGameplayiSpeakingEmotionListenValue.data.i) {
        // A listener calms down step by step.
        if (emotionValue > iGameplayiSpeakingEmotionListenValue.data.i) {
            const std::int32_t lowered = emotionValue - iGameplayiSpeakingEmotionDeltaChange.data.i;
            emotionValue = lowered > iGameplayiSpeakingEmotionListenValue.data.i ? lowered : iGameplayiSpeakingEmotionListenValue.data.i;
        }
        currentProcess->ModDialogueTimer(g_frameTime3275608 * -1.0f);
    } else if (emotionValue == iGameplayiSpeakingEmotionListenValue.data.i) {
        if (emotionTimer <= 0.0f) {
            emotionValue = baseEmotionValue;
            std::int32_t least = emotionValue;
            std::int32_t most = emotionValue;
            least -= static_cast<std::int32_t>(fGameplayiSpeakingEmotionMinDeltaChange.data.f * kPercent * emotionValue);
            most -= static_cast<std::int32_t>(fGameplayiSpeakingEmotionMaxDeltaChange.data.f * -kPercent * emotionValue);
            if (least < 0) {
                least = 0;
            } else if (most > kMaxEmotionValue) {
                most = kMaxEmotionValue;
            }
            RandomGenerator_68cc00* const generator = GetRandomGenerator1ea850();
            emotionValue = least + GetRandomNumberce44e0(generator, most - least);
            emotionTimer = GetRandomFloat1d6e40(fGameplaySpeakingEmotionMinChangeValue.data.f, fGameplaySpeakingEmotionMaxChangeValue.data.f);
        } else {
            emotionTimer -= g_frameTime3275608;
        }
    }

    if (!currentProcess || currentProcess->processLevel != 0 || g_menuTopicManager31df408->shutMenu || (currentProcess->GetDialogueTimer() < 0.0f && !g_menuTopicManager31df408->waitingToAdvance)) {
        g_menuTopicManager31df408->EndDialogue(this, true);
        // NOTE: original; the timer is set to the time it already shows, so it does not change.
        SetDialogueTimer(currentProcess->GetDialogueTimer());
    }
    if (currentProcess->HasQueuedDialogue()) {
        currentProcess->SayQueuedDialogue(this);
    }
    g_menuTopicManager31df408->criticalSection.Unlock();
    return started;
}
