// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc317d0 Functionc317d0
// CI hash: 0xc317d0 ?Functionc317d0@@YAXPEAXPEAUHostc317d0@@@Z
// Adapted bodies: none
// Functionc317d0, Hostc317d0, flagsb, Calleec2fa00, unk00: GUESS(low) STANDIN
#include "FreeFunction_c317d0.h"

// Forwards both arguments to the callee when the tested flag bit is set.
void Functionc317d0(void* a_ctx, Hostc317d0* a_host)
{
    if ((a_host->flagsb & 0x20u) != 0)
    {
        Calleec2fa00(a_ctx, a_host);
    }
}
