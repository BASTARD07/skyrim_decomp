// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x475d80 BGSProcedureKeepAnEyeOn::Process
// Adapted bodies: none
#include "BGSProcedureKeepAnEyeOn_475d80.h"

// Ensures the keep-an-eye-on target is valid, refreshing targets if needed and updating or completing the procedure.
void BGSProcedureKeepAnEyeOn::Process(KeepAnEyeOnData* data)
{
    KeepAnEyeOnExecState* execState = data->execState;
    if (!execState->target || !execState->target->IsValidTarget()) {
        ResolveTarget(data, 1, &execState->target);
        ResolveTarget(data, 2, &execState->secondaryTarget);
        if (!execState->target || !execState->target->IsValidTarget()) {
            CompleteKeepAnEyeOn(data);
            return;
        }
    }

    if (data->actor->state <= 1u) {
        UpdateWatchState(data);
    }
}
