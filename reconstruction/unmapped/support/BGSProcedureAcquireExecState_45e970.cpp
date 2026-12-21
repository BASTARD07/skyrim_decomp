// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45e970 BGSProcedureAcquireExecState::sub_1403FCE20
// Adapted bodies: none
#include "BGSProcedureAcquireExecState_45e970.h"

// Reset acquire execution state subobjects and notify optional listener.
void BGSProcedureAcquireExecState::sub_1403FCE20()
{
    AcquireSub40_45e970* sub = sub40;
    sub->Function4a5bd0(0);
    std::uint32_t value = field0C;
    sub->Function4a5c90(&value);
    if (sub20) {
        sub20->Function45f4c0(&field28);
    }
}
