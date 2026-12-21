// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe2b210 Functione2b210
// Adapted bodies: none
#include "FreeFunction_e2b210.h"

// Repeatedly steps a_self while state34 is not 1 and continues in state 3.
void Functione2b210(ObjE2b210* a_self)
{
    if (a_self->state34 == 1) {
        return;
    }

    do {
        StepE2a5f0(a_self);
    } while (a_self->state34 == 3);
}
