// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x476340 BGSProcedureKeepAnEyeOnExecState::sub_1404144F0
// Adapted bodies: none
#include "BGSProcedureKeepAnEyeOnExecState_476340.h"

// Notifies the world-location handler for target08 and target10 if present, then clears both pointers.
void BGSProcedureKeepAnEyeOnExecState::sub_1404144F0()
{
    ReleaseTarget(target08);
    ReleaseTarget(target10);
    target08 = nullptr;
    target10 = nullptr;
}
