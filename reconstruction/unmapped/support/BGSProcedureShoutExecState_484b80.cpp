// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x484b80 BGSProcedureShoutExecState::Func0_140422FB0
// Adapted bodies: none
#include "BGSProcedureShoutExecState_484b80.h"

// Releases the location and procedure pointers via their type-keyed manager handlers and clears both fields.
void BGSProcedureShoutExecState::Func0_140422FB0()
{
    ShoutLocation_484b80* loc = location;
    if (loc != nullptr) {
        std::uint64_t id = loc->GetTypeId();
        ShoutHandler_484b80* handler = GetLocationMgr_484b80()->Lookup(id);
        if (handler != nullptr) {
            handler->Release(loc);
        }
    }
    location = nullptr;

    ShoutProcedure_484b80* proc = procedure;
    if (proc != nullptr) {
        std::uint64_t id = proc->GetTypeId();
        ShoutHandler_484b80* handler = GetProcedureMgr_484b80()->Lookup(id);
        if (handler != nullptr) {
            handler->Release(proc);
        }
    }
    procedure = nullptr;
}
