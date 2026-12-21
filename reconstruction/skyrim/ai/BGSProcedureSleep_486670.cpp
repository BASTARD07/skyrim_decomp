// Source exposure: mixed (the pinned image listing; through Character_6af250.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x486670 BGSProcedureSleep::Function486670
// Adapted bodies: none
#include "BGSProcedureSleep_486670.h"

// Resolves the sleep target for the owner's context when the state has none yet, then
// dispatches on the owner's actor process value: the two low values run one handler and
// the next two another.
void BGSProcedureSleep::Function486670(SleepArgs* a_args)
{
    SleepState* state = a_args->state;
    if (!state->target) {
        void* context = a_args->owner->context;
        SleepBaseB* found = reinterpret_cast<SleepBaseB*>(unk08.Function45c380(0, context));
        state->target = static_cast<SleepTarget*>(found);
        state->flag = true;
    }

    Character* character = a_args->owner->character;
    if (character->process) {
        int result = character->Function6af250();
        if (result >= 0) {
            if (result > 1) {
                if (result <= 3) {
                    state->Function4871b0(a_args);
                }
            } else {
                state->Function486dd0(a_args);
            }
        }
    }
}
