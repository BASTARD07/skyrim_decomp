// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x477f70 BGSProcedureOrbit::Process
// Adapted bodies: none
#include "BGSProcedureOrbit_477f70.h"

void BGSProcedureOrbit::Process(GrabArgs* args)
{
    Character* actor = *args->actor;
    void* member = actor->memberF8;
    void* target = args->state->field8;

    if (!target || !((Vtbl90*)*(void**)target)->method90(target)) {
        ((Vtbl48*)*(void**)this)->method48(this, args);
    }

    if (!member) {
        return;
    }

    const std::int32_t result = actor->Function6af250();
    if (result < 0) {
        return;
    }
    if (result > 1) {
        if (result > 3) {
            return;
        }
        Function4786a0(args);
    } else {
        Function478170(args);
    }
}
