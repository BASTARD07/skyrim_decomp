// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the spin lock, the array storage and the smart pointer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1210df0 AvoidBoxManager1210df0::Notify
// CI hash: 0x1210df0 ?Notify@AvoidBoxManager1210df0@@QEAAXI@Z
// Adapted bodies: none
#include "AvoidBoxManager1210df0.h"

// Ends every waiting check with the same status and empties the queue.
void AvoidBoxManager1210df0::Notify(std::uint32_t a_status)
{
    BSSpinLockGuard_1210df0 guard(lock);
    for (std::uint32_t i = 0; i < checks.size; ++i) {
        AvoidBoxCheck1210df0& check = checks.GetData()[i];
        check.result->Finish(a_status);
    }
    checks.Clear();
}
