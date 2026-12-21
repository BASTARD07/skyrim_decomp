// Source exposure: mixed (the pinned image listing; through BGSProcedureHoldPosition_4740b0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4740b0 BGSProcedureHoldPosition::Func12_140412190
// Adapted bodies: none
#include "BGSProcedureHoldPosition_4740b0.h"

void BGSProcedureHoldPosition::Func12_140412190(GrabArgs* args)
{
    GrabState* state = args->state;
    Character* actor = args->slot->unk00;
    GrabStateTarget* target = state->unk08;
    if (target && target->Function90()) {
        return;
    }

    Function45c070(args, false, &state->unk08);

    if (state->unk08 && state->unk08->Function90()) {
        if (actor->unk160) {
            actor->unk160->Function562e80(args->slot->unk18->unk08, state->unk08);
        }
        return;
    }

    Function496600(args);
}
