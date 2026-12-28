// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations through merged units; the image's setting names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Actor_672e30::SetDialogueWithPlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x672e30 Actor_672e30::SetDialogueWithPlayer
// CI hash: 0x672e30 ?SetDialogueWithPlayer@Actor_672e30@@UEAA_N_N0PEAVTESTopicInfo_672e30@@@Z
// Target: sse-steam-1-7-104, 1818 bytes
// Adapted bodies: none; the header names the merged units its inline helpers come from
#include "Actor_672e30.h"

// Starts or ends a conversation between this actor and the player.
// Returns false when the conversation cannot take place now.
bool Actor_672e30::SetDialogueWithPlayer(bool startTalking, bool forceGreet, TESTopicInfo_672e30* topicInfo)
{
    MemoryContextScope_672e30 context(kDialogueContext);
    if (forceGreet && (g_player3230778->Function756b80() || g_player3230778->IsOnFlyingMount())) {
        return false;
    }
    bool result = true;
    if (forceGreet) {
        PauseCurrentDialogue();
    }
    HandlePointer_672e30<TESObjectREFR_672e30> furniture(currentProcess->GetOccupiedFurniture725300());
    const bool alarmed = TestBit672e30(boolBits, kAlarmedBit) && currentProcess && currentProcess->IsAlarmPackage();
    if (startTalking) {
        currentProcess->Function6f4b40();
    }
    if (forceGreet && g_menuTopicManager31df408->GetSpeaker() && !alarmed) {
        result = false;
    } else if (!Get3D2()) {
        result = false;
        currentProcess->Function702600(forceGreet, topicInfo);
    } else if (furniture && static_cast<TESFurniture_672e30*>(furniture->GetBaseObject())->MustExitToTalk() && !IsOnMount() &&
               CompareState672e30(GetSitSleepState(), SitSleepState_672e30::kNormal) != 0 &&
               (CompareState672e30(GetSitSleepState(), SitSleepState_672e30::kSitting) == 0 ||
                CompareState672e30(GetSitSleepState(), SitSleepState_672e30::kSleeping) == 0)) {
        InitiateGetUpPackage();
        currentProcess->Function702600(forceGreet, topicInfo);
        result = false;
    } else {
        bool                 started = true;
        TESTopicInfo_672e30* greeting = nullptr;
        if (startTalking) {
            currentProcess->SetTalkingToPlayer(started);
            if (combatController) {
                combatController->Function562710();
            }
            if (forceGreet) {
                greeting = topicInfo;
                if (!greeting) {
                    greeting = GetTopicInfoForPlayerGreeting2e01b0();
                }
                started = g_menuTopicManager31df408->BeginDialogueWithPlayer(this, true, greeting, false);
                DispelAlteredStates(kNoArchetype);
            } else {
                TESTopicInfo_672e30* lastGreeting = currentProcess->GetLastGreeting();
                bool                 resume = false;
                greeting = GetTopicInfoForPlayerGreeting2e01b0();
                // Say the last greeting again when it still fits and its timer has not run out.
                if (greeting) {
                    if (!lastGreeting || (lastGreeting != greeting && lastGreeting->parentTopic)) {
                        resume = false;
                    } else if (!GetExclusiveBranch() && !(greeting->parentTopic && greeting->parentTopic->Function3efe60())) {
                        if (lastGreeting != greeting) {
                            if (!(lastGreeting->parentTopic && lastGreeting->parentTopic->Function3efe60())) {
                                if (lastGreeting->parentTopic == greeting->parentTopic) {
                                    resume = IsVoiceActive();
                                } else if (lastGreeting->AreBothHello(*greeting)) {
                                    resume = IsVoiceActive();
                                }
                            }
                        } else {
                            resume = currentProcess->GetGreetingTimer() > 0.0f;
                        }
                    } else if (!greeting->IsExclusive()) {
                        resume = currentProcess->GetExclusiveTimer() > 0.0f;
                    }
                }
                if (resume) {
                    BSSoundHandle_672e30 voice = currentProcess->Function6f6ba0(0);
                    if (voice.IsValid()) {
                        BGSSoundCategory_672e30* category = static_cast<BGSSoundCategory_672e30*>(
                            BGSDefaultObjectManager_672e30::GetSingleton1c8530()->GetObject(BGSDefaultObjectManager_672e30::kDialogueVoiceCategory));
                        voice.SetSoundCategory(category, 100);
                    }
                } else {
                    PauseCurrentDialogue();
                    currentProcess->SetExclusiveTimer(fAIExclusiveGreetingTimer20a0020.GetFloat());
                    currentProcess->SetGreetingTimer(fAIGreetingTimer209fff0.GetFloat());
                }
                started = g_menuTopicManager31df408->BeginDialogueWithPlayer(this, false, resume ? lastGreeting : greeting, resume);
            }
        }

        if (startTalking && started) {
            if (greeting) {
                currentProcess->SetLastGreeting(greeting);
            }
            currentProcess->Function6f35d0(fAIInDialogueModewithPlayerTimer20a0308.GetFloat());
            currentProcess->SetDialogueHeadtrackTarget(g_player3230778);
            if (IsOnMount()) {
                HandlePointer_672e30<Actor_672e30> mount(GetMount6d3120());
                mount->StopMovement6a61f0();
            }
            if (forceGreet) {
                g_player3230778->InterruptCast6d6690(true);
                if (alarmed) {
                    g_player3230778->Function755cb0(true);
                }
            }
            if (BGSScene_672e30* scene = GetCurrentScene()) {
                scene->EvaluateProgressionFlag(this, kPlayerDialogue, false);
            }
            BSTSmartPointer_672e30<MovementControllerNPC_672e30> controller = movementController;
            if (controller) {
                controller->OnDialogueStart50(0);
            }
        } else {
            // No dialogue, or it did not start: put the actor back to what it was doing.
            currentProcess->Function6f35d0(currentProcess->Function6f35b0() - currentProcess->Function6f35b0());
            currentProcess->SetTalkingToPlayer(false);
            if (!startTalking) {
                currentProcess->Function6fe850(true);
            } else {
                currentProcess->SetDialogueHeadtrackTarget(g_player3230778);
            }
            emotionType = 0;
            emotionValue = 0;
            if (!started && !IsVoiceActive()) {
                Function98e450();
                if (!greeting) {
                    greeting = g_storyTeller21a36e8->GetRunningQuestTopicInfo(kMiscDialogue, TESTopic_672e30::kHello, this, g_player3230778, nullptr, nullptr);
                }
                Function67ded0(greeting);
            } else {
                currentProcess->CheckforNewPackage(this, true);
            }
            SetBoolBit(kUnk12, false);
            if (!IsVoiceActive()) {
                BGSScene_672e30* scene = GetCurrentScene();
                if (scene && scene->unkB2) {
                    scene->EvaluateProgressionFlag(this, kPlayerDialogue, true);
                }
            }
        }
        Function1e5f10(true);
    }
    return result;
}
