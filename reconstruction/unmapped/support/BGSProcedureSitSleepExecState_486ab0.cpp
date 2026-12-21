// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x486ab0 BGSProcedureSitSleepExecState::sub_140424CD0
// Adapted bodies: none
#include "BGSProcedureSitSleepExecState_486ab0.h"

// Clears field08, sets flag20, releases the target through its manager handler if present, and clears target.
void BGSProcedureSitSleepExecState::sub_140424CD0()
{
    Target_486ab0* const cur = target;
    field08 = nullptr;
    flag20 = 1;
    if (cur != nullptr) {
        void* const key = cur->GetKey();
        Handler_486ab0* const handler = GetManager_486ab0()->Find(key);
        if (handler != nullptr) {
            handler->Release(cur);
        }
    }
    target = nullptr;
}
