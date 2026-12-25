// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body, corrected to the pinned image listing; names are labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_f_f4.cpp:660
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:67388
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_o2.cpp:346 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 (Actor::GetCharController); found by the origin check after drafting, not opened, nothing was adapted from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67f7b0 Actor::EvaluatePackage
// Adapted bodies: Actor::EvaluatePackage and Actor::GetProcessLevel from the first cited sibling file; Actor::Function68cb60 from unmapped/support/Obj68cb60.cpp
#include "Actor_67f7b0.h"

constexpr float kDoorSearchRadius = 5000.0f;
constexpr float kHourStep = 1.0f;

// Makes the actor choose its AI package again, at once or at its next process update.
void Actor::EvaluatePackage(bool a_immediate, bool a_resetAI)
{
    if (IsDead(true)) {
        return;
    }
    if (currentProcess && currentProcess->IsInCommandState()) {
        return;
    }
    if (this == g_actor31df300 && !g_player3230778->Function7517d0()) {
        return;
    }

    if (a_immediate) {
        if (this == g_actor31df300 && g_player3230778->IsGettingOnOffMount()) {
            return;
        }

        const SIT_SLEEP_STATE sitSleepState = GetSitSleepState();
        if (a_resetAI) {
            if (combatController) {
                StopCombat();
            }
            if (currentProcess) {
                TESPackage* const activePackage = currentProcess->currentPackage.package;
                if (activePackage && activePackage->UnlocksDoorsAtEnd()) {
                    Function1ba6c0(g_dataHandler219ded8, parentCell, data.location, kDoorSearchRadius, data.location, kDoorSearchRadius, UnLockDoorsatLocation, this);
                }

                if (currentProcess->IsFollower()) {
                    const ObjectRefHandlePtr leader(currentProcess->GetTarget());
                    if (leader) {
                        Actor* const leaderActor = leader->formType == FormType::ActorCharacter ? static_cast<Actor*>(leader.get()) : nullptr;
                        if (leaderActor) {
                            leaderActor->extraList.RemoveFollower(GetHandle());
                        }
                    }
                }

                TESPackage* editorPackage = Function67f5b0();
                if (editorPackage && editorPackage->IsTemporaryFormID()) {
                    editorPackage = nullptr;
                }
                EndInterruptPackage(false);
                if (currentProcess->currentPackage.package && !GetCurrentScene()) {
                    currentProcess->Function6e99e0(this);
                    currentProcess->ClearCurrentDataforProcess(this);
                }
                currentProcess->SetTargetActivated(false);
                currentProcess->CheckforNewPackage(this, true);
                AIProcess* const process = currentProcess;
                if (editorPackage && process->currentPackage.package != editorPackage) {
                    process->ChangePackage(this, editorPackage);
                    currentProcess->SetPackageDoneOnce(false);
                }

                switch (sitSleepState) {
                case SIT_SLEEP_STATE::kNormal:
                    break;
                case SIT_SLEEP_STATE::kIsSitting:
                    if (!currentProcess->currentPackage.package) {
                        break;
                    }
                    // falls through: a seated actor with a package gets up too
                case SIT_SLEEP_STATE::kIsSleeping:
                    InitiateGetUpPackage();
                    break;
                default:
                    {
                        bhkCharacterController* const controller = GetCharController();
                        if (controller) {
                            controller->flags &= ~static_cast<std::uint32_t>(CHARACTER_FLAGS::kChaseBip);
                        }
                        const ObjectRefHandle furniture{ g_invalidHandle219e55c };
                        currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, furniture, -1);
                        Function68cb60(-1, nullptr);
                        break;
                    }
                }
            }

            if (currentProcess && currentProcess->processLevel != PROCESS_TYPE::kHigh) {
                currentProcess->unk048 = g_calendar21a05d0->GetHour() - kHourStep;
            }
            if (currentProcess && currentProcess->currentPackage.package && currentProcess->currentPackage.package->packTarg) {
                const std::int32_t targetCount = currentProcess->currentPackage.package->GetInitialTargetCount();
                currentProcess->SetNumberItemsActivate(targetCount);
            }
            boolBits &= ~(BOOL_BITS::kEvpBuffered | BOOL_BITS::kResetAI);
        } else {
            if (sitSleepState != SIT_SLEEP_STATE::kNormal && sitSleepState != SIT_SLEEP_STATE::kIsSitting && sitSleepState != SIT_SLEEP_STATE::kIsSleeping) {
                return;
            }
            if (currentProcess && !(currentProcess->currentPackage.package && currentProcess->currentPackage.package->IsInterruptPackage())) {
                currentProcess->ClearCurrentDataforProcess(this);
                currentProcess->SetCurrentActionComplete(true);
                currentProcess->CheckforNewPackage(this, true);
                if (GetProcessLevel() != PROCESS_TYPE::kHigh) {
                    // NOTE: original: no check that there is still a process
                    currentProcess->unk048 = g_calendar21a05d0->GetHour() - kHourStep;
                }
                boolBits &= ~(BOOL_BITS::kEvpBuffered | BOOL_BITS::kResetAI);
            }
        }

        if (currentProcess) {
            currentProcess->Function6f2230(nullptr);
        }
    } else {
        boolBits |= BOOL_BITS::kEvpBuffered;
        if (a_resetAI) {
            boolBits |= BOOL_BITS::kResetAI;
        } else {
            boolBits &= ~BOOL_BITS::kResetAI;
        }
        if (currentProcess) {
            currentProcess->unk048 = g_calendar21a05d0->GetHour() - kHourStep;
        }
    }
}
