// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x467090 BGSProcedureEscort::sub_1404055A0
// CI hash: 0x467090 ?sub_1404055A0@BGSProcedureEscort@@QEAAXPEAVEscortTarget@@PEAX11MM_N@Z
// Adapted bodies: none
#include "BGSProcedureEscort_467090.h"

// Does nothing when the target is the global pointer; otherwise runs the virtual if the first member call says yes, else the second call.
void BGSProcedureEscort::sub_1404055A0(EscortTarget* a_target, void* a_first, void* a_second, void* a_third, float a_fourth, float a_fifth, bool a_sixth)
{
    if (a_target == unk31df300) {
        return;
    }
    if (a_target->Function679460(0)) {
        a_target->unk6f0();
        return;
    }
    a_target->Function6816a0(a_first, a_second, a_third, a_fourth, a_fifth, a_sixth, false);
}
