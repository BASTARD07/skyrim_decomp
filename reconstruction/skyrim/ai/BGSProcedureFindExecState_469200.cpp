// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x469200 BGSProcedureFindExecState::sub_140407660
// CI hash: 0x469200 ?sub_140407660@BGSProcedureFindExecState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "BGSProcedureFindExecState_469200.h"

// Write a has-target byte, the target's data when present, then the count.
void BGSProcedureFindExecState::sub_140407660(BGSSaveGameBuffer* a_buf)
{
    bool hasTarget = target != nullptr;
    a_buf->SaveDataEndian(&hasTarget, 1, 1, 0);
    if (hasTarget) {
        a_buf->Function639b90(*target->GetTargetRef(), 0);
        target->SaveTarget(a_buf);
    }
    a_buf->SaveDataEndian(&count, 4, 4, 0);
}
