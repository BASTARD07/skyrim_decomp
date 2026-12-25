// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_1406e0000_c_f5.cpp:485; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_2_o2.cpp:291 resembles BGSProcedureBase::GetParam (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4792c0 BGSProcedurePatrol::InitExecState
// Adapted bodies: BGSProcedurePatrol::InitExecState, BGSProcedureBase::GetParam and the QData accessors, from f4blk_1406e0000_c_f5.cpp:485 (CC0-1.0)
#include "BGSProcedurePatrol_4792c0.h"

// Gives the patrol its points, starting from the one that the procedure's target stands for.
void BGSProcedurePatrol::InitExecState(BGSProcessContext& arContext) const
{
    Actor&                       actor = arContext.rParams.rProcessingActor;
    BGSProcedurePatrolExecState& execState = static_cast<BGSProcedurePatrolExecState&>(arContext.rExecState);
    if (execState.pPatrolData->QHasPatrolPoints()) {
        return;
    }

    AITargetContext       targetContext(actor, arContext.rParams.pQuest);
    // NOTE: original: the target is used without a null test.
    const IAITarget*      target = GetParam<IAITarget>(arContext, 0);
    const ObjectRefHandle firstPointHandle = target->GetRefOrContainer(targetContext);
    const RefrPointer     firstPoint(firstPointHandle);
    if (firstPoint) {
        const bool repeatable = GetParam<BGSPackageDataBool, bool>(arContext, 2, false);
        const bool startAtNearestPoint = GetParam<BGSPackageDataBool, bool>(arContext, 3, false);
        execState.pPatrolData->Init(&actor, firstPointHandle, repeatable, startAtNearestPoint, false);
        if (execState.pPatrolData->QHasPatrolPoints()) {
            execState.fStandardPatrolPointRadius = GetParam<BGSPackageDataFloat, float>(arContext, 1, 0.0F);
        } else {
            arContext.SetNodeFailed();
        }
    } else {
        arContext.SetNodeFailed();
    }
}
