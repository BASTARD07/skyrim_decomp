// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x496460 BGSVisitProceduresInitActorLocation::Visit
// Adapted bodies: none.
#include "BGSVisitProceduresInitActorLocation_496460.h"

void BGSVisitProceduresInitActorLocation::Visit(VisitTarget* a_target, VisitState** a_state)
{
    if (!unk20) {
        a_target->VFunc0A(a_state, this);
        if (unk20) {
            (*a_state)->unk22 = 0;
        }
    }
}
