// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x4649d0 (skyrim/ai/BGSProcedureEatExecState_4649d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x46a940 Owner46a940::Function46a940
// CI hash: 0x46a940 ?Function46a940@Owner46a940@@QEAAXPEAPEAVActor@@@Z
#include "Owner46a940.h"

// guess: same compiled code as matched 0x4649d0 apart from relocated fields; its role here is not established.
void Owner46a940::Function46a940(Actor** a_subject)
{
    Actor* actor = *a_subject;
    if (AIProcess* process = actor->currentProcess) {
        process->Function6f0e30(actor, 0);
        process->Function7235a0(0);
    }
}
