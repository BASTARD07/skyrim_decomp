// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x48ef20 BGSProcedureUseMagic::Function48ef20
// CI hash: 0x48ef20 ?Function48ef20@BGSProcedureUseMagic@@QEAAXPEAVProcedureTask@@PEAVProcedureResult@@@Z
// Adapted bodies: none
#include "BGSProcedureUseMagic_48ef20.h"

// Sets the held target on the result, re-running the task once first if the target is missing or not ready.
void BGSProcedureUseMagic::Function48ef20(ProcedureTask* a_task, ProcedureResult* result)
{
    ProcedureHolder* const holder = a_task->holder;
    if (!holder->HasReadyTarget()) {
        Rerun(a_task);
        if (!holder->HasReadyTarget()) {
            return;
        }
    }
    result->SetTarget(holder->target);
}
