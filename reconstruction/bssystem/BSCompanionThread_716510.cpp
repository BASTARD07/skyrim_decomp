// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x716510 BSCompanionThread::Close
// Adapted bodies: none
#include "BSCompanionThread_716510.h"

// Forwards close request to the helper and clears the thread handle fields.
void BSCompanionThread::Close(void* a_context, ThreadState* a_state)
{
    CloseHelper(this, a_context, a_state);
    a_state->unk10 = 0;
    a_state->unk14 = 0;
}
