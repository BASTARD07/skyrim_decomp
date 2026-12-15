// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x476a00 BGSProcedureLock::InitActorLocation
// CI hash: 0x476a00 ?InitActorLocation@BGSProcedureLock@@QEAAXPEAVProcedureTask@@PEAVProcedureResult@@@Z
// Adapted bodies: none
#include "BGSProcedureLock_476a00.h"

// Re-runs the task when the held target is missing or not ready, then passes a ready target to the result and sets its flag.
void BGSProcedureLock::InitActorLocation(ProcedureTask* a_task, ProcedureResult* result)
{
    ProcedureHolder* const holder = a_task->holder;
    if (!holder->HasReadyTarget()) {
        Rerun(a_task);
    }
    if (holder->HasReadyTarget()) {
        result->SetTarget(holder->target);
        result->unk1C = kFlagSet;
    }
}
