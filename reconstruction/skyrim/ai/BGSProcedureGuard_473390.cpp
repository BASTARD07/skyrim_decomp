// Source exposure: mixed (the pinned image listing; through BGSProcedureGuard_473390.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x473390 BGSProcedureGuard::Func12_1404113C0
// Adapted bodies: none
#include "BGSProcedureGuard_473390.h"

// Behind the global gate, checks the leaf under the argument; when it
// does not pass, runs slot 9 and rechecks, then dispatches by head field.
void BGSProcedureGuard::Func12_1404113C0(ProcedureArg2* a_arg)
{
    if (GuardGlobal_323042c == 0) {
        ProcedureArgMid* mid = a_arg->field8;
        ProcedureArgLeaf* leaf = mid->field8;
        bool passed = leaf && leaf->V18();
        if (!passed) {
            V9(a_arg);
            leaf = mid->field8;
            if (!leaf) {
                return;
            }
            if (!leaf->V18()) {
                return;
            }
        }
        if (a_arg->head->field34 <= 1u) {
            GuardFunc473620(this, a_arg);
        }
    }
}
