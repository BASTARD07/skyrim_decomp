// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd147f0 Functiond147f0
// CI hash: 0xd147f0 ?Functiond147f0@@YAPEAUOutd147f0@@PEAXPEAU1@@Z
// Adapted bodies: none
// Functiond147f0, Outd147f0, field00, field08, field10: GUESS(low) STANDIN
#include "FreeFunction_d147f0.h"

// Clears two 64-bit fields and a trailing byte on the output object and returns it.
Outd147f0* Functiond147f0(void*, Outd147f0* a_out)
{
    a_out->field10 = 0;
    a_out->field00 = 0;
    a_out->field08 = 0;
    return a_out;
}
