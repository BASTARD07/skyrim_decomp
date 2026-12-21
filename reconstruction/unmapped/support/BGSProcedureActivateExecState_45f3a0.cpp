// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x45f3a0 BGSProcedureActivateExecState::sub_1403FDA20
// Adapted bodies: none
#include "BGSProcedureActivateExecState_45f3a0.h"

// Clears state pointers, notifies the registered entry for target if present, and clears target.
void BGSProcedureActivateExecState::sub_1403FDA20()
{
    field08 = nullptr;
    field10 = nullptr;
    Target45f3a0* const local = target;
    if (local != nullptr) {
        void* const key = local->vtable->GetKey(local);
        Entry45f3a0* const entry = GetMgr449860()->Lookup461a70(key);
        if (entry != nullptr) {
            entry->vtable->Release(entry, local);
        }
    }
    target = nullptr;
}
