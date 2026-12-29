// Source exposure: mixed (the pinned image listing; the F4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies; offsets, sizes and order come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x479550 BGSProcedurePatrol::InitActorAnimPose
// Adapted bodies: BGSProcedurePatrol::InitActorAnimPose.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_o2.cpp:395 (BGSProcedurePatrol::InitActorAnimPose; CC0-1.0)
#include "BGSProcedurePatrol_479550.h"

// The actor the procedure runs for.
inline Actor* GetActor(const BGSProcessContext& a_context)
{
    return a_context.rParams.pActor;
}

// Puts a loaded patrolling actor into the pose of the patrol point it is at: mounted, in flight or in a piece of furniture.
void BGSProcedurePatrol::InitActorAnimPose(BGSProcessContext& a_context) const
{
    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    Actor* const                 actor = a_context.rParams.pActor;
    if (!state.pPatrolData->QHasPatrolPoints()) {
        InitExecState(a_context);
    }
    const BGSPackageDataBool* const ride =
        static_cast<const BGSPackageDataBool*>(Parameters.GetParam(4, a_context.rParams.GetDataList()));
    if ((ride ? ride->GetValue() : false) && actor->CanUseMount()) {
        actor->FindHorsetoRideOnLoad();
    }
    state.bStartFlight = false;

    const RefrPointer destination(state.pPatrolData->Function7bc520());
    if (destination) {
        AIProcess_479550* const    process = reinterpret_cast<AIProcess_479550*>(actor->currentProcess);
        const TESObjectCELL* const cell = actor->parentCell;
        const bool                 skyCell = actor->CanFly() && cell ? HasFlag13(cell) : false;
        const bool                 inFurniture = actor->CanFly() && process ? IsHandleLive(process->GetOccupiedFurniture()) : false;

        TESObjectREFR* const ref = destination.get();
        if (HasFlag13(ref) || (skyCell && !inFurniture)) {
            state.bStartFlight = true;
            actor->StartFlight(FLY_STATE::kCruising);
        } else if (ref->IsFurniture() && !actor->IsPathing()) {
            const std::int32_t marker = ref->SetFirstFreeMarkerUsed(actor, true);
            if (marker != -1) {
                state.pSitSleepState->Function45ab50();
                const TESFurniture_479550* const furniture =
                    reinterpret_cast<const TESFurniture_479550*>(ref->data.objectReference);
                ExecStateFactory* const factory = ExecStateFactories::Get45adc0()->Find45d070(g_execStateKind31ec960);
                state.pSitSleepState = factory ? factory->Create() : nullptr;
                PackageTarget* const target = state.furniture.pTarget;
                target->SetTargType(0);
                target->SetTargReference(ref);
                if (furniture->CanSleep()) {
                    state.pSitSleepState->InitSleep(&state.furniture);
                } else {
                    state.pSitSleepState->InitSit(&state.furniture);
                }
                GetActor(a_context)->PutActorInChairBedQuick(ref, marker);
            }
        }
    }
}
