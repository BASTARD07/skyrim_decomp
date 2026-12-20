// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x4682f0 BGSProcedureFind::Function4682f0
// Adapted bodies: none
#include "BGSProcedureFind_4682f0.h"

// Guess: marks the exec state and runs the follow-up step when the procedure has no target yet.
void BGSProcedureFind::Function4682f0(BGSProcessContext& a_context)
{
    ExecStateHolder* execState = a_context.execState;
    IAIWorldLocation* location = execState->location;
    InitExecState(a_context);
    if (location) {
        return;
    }
    if (g_219e5c0->count160 <= 0) {
        return;
    }
    if (a_context.unknown00->flag20) {
        return;
    }
    execState->flag14 = true;
    Unk_0C(a_context);
}
