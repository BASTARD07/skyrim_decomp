// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; merged units of this project; the sources of the included headers).
// Code origin: drafted from the pinned image listing and finished with the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x722e10 ActorProcess::ProcessGetUp
// CI hash: 0x722e10 ?ProcessGetUp@ActorProcess@@QEAA_NPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_3_f4.cpp:383 AIProcess::ProcessGetUp (CC0-1.0)
// Adapted bodies: ActorProcess::ProcessGetUp, from the Fallout 4 body cited above; the furniture branch differs in this game
// kNoFurnitureMarker, leaving, target, package, furniture, state, sleeping, activate, actionData, face, occupied, base, none: GUESS(low)
// ActorProcess::ProcessGetUp: GUESS(low)
#include "ActorProcess_722e10.h"

namespace
{
    // Marks a call that gives no furniture marker.
    constexpr std::uint32_t kNoFurnitureMarker = 0xFFFFFFFF;
}

// Gets the actor ready to move on. A flying actor whose package has no target, or has a perch as its target, takes
// off; any other actor leaves the furniture it occupies. The running package moves on one step when nothing is left
// to leave.
bool ActorProcess::ProcessGetUp(Actor* a_actor)
{
    bool leaving = true;
    if (middleHigh) {
        if (a_actor->CanFly()) {
            NiPointer<TESObjectREFR> target;
            TESPackage* const        package = GetPackageThatIsRunning();
            if (package && package->packageTargetData) {
                target = ObjectRefHandlePtr(package->packageTargetData->GetTargReference());
            }
            if (!target || target->IsPerch()) {
                switch (a_actor->GetFlyState()) {
                case FLY_STATE::kNone:
                case FLY_STATE::kPerching:
                    a_actor->RequestFlight();
                    break;
                case FLY_STATE::kHovering:
                    a_actor->Function6a4e10();
                    break;
                }
                if (a_actor->GetFlyState() == FLY_STATE::kCruising) {
                    AddToProcedureIndexRunning(a_actor, 1);
                }
                leaving = false;
            }
        }
        if (leaving) {
            const RefPtr17ebe0 furniture(middleHigh->occupiedFurniture);
            if (furniture) {
                const SIT_SLEEP_STATE state = a_actor->GetSitSleepState();
                const bool            sleeping = state == SIT_SLEEP_STATE::kIsSleeping;
                switch (state) {
                case SIT_SLEEP_STATE::kNormal:
                    middleHigh->occupiedFurniture = g_invalidHandle219e55c;
                    AddToProcedureIndexRunning(a_actor, 1);
                    leaving = false;
                    break;
                case SIT_SLEEP_STATE::kIsSitting:
                case SIT_SLEEP_STATE::kIsSleeping: {
                    BGSAction* const activate = static_cast<BGSAction*>(
                        BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionActivate));
                    TESActionData actionData(ActionInput::ACTIONPRIORITY_2, a_actor, activate, furniture.get());
                    if (actionData.Process()) {
                        if (sleeping) {
                            if (BSFaceGenAnimationData* const face = a_actor->GetFaceGenAnimationData()) {
                                face->Function424410(false, false);
                            }
                            const ObjectRefHandle occupied = middleHigh->occupiedFurniture;
                            Function7246a0(a_actor, SIT_SLEEP_STATE::kWantToWake, occupied, middleHigh->currentFurnitureMarkerID);
                        } else {
                            const ObjectRefHandle occupied = middleHigh->occupiedFurniture;
                            Function7246a0(a_actor, SIT_SLEEP_STATE::kWantToStand, occupied, middleHigh->currentFurnitureMarkerID);
                        }
                    } else {
                        // NOTE: original; leaning furniture is asked about, but both answers lead to the same call
                        const TESFurniture* const base = furniture->GetFurniture();
                        if (base && base->CanLean()) {
                            a_actor->StopInteractingQuick(true);
                        } else {
                            a_actor->StopInteractingQuick(true);
                        }
                    }
                    break;
                }
                case SIT_SLEEP_STATE::kWantToStand:
                case SIT_SLEEP_STATE::kWantToWake:
                    break;
                default:
                    if (sleeping) {
                        a_actor->SetSitSleepState(SIT_SLEEP_STATE::kIsSleeping);
                    } else {
                        a_actor->SetSitSleepState(SIT_SLEEP_STATE::kIsSitting);
                    }
                    break;
                }
            } else {
                const ObjectRefHandle none = g_invalidHandle219e55c;
                Function7246a0(a_actor, SIT_SLEEP_STATE::kNormal, none, kNoFurnitureMarker);
                AddToProcedureIndexRunning(a_actor, 1);
                leaving = false;
            }
        }
    }
    return leaving;
}
