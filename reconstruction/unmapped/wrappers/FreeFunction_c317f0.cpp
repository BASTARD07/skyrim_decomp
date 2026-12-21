// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc317f0 Functionc317f0
// CI hash: 0xc317f0 ?Functionc317f0@@YAXPEAXPEAUHostc317f0@@@Z
// Adapted bodies: none
// Functionc317f0, Hostc317f0, flagsb, Calleec2fa40, unk00: GUESS(low) STANDIN
#include "FreeFunction_c317f0.h"

// Forwards both arguments to the callee when the tested flag bit is set.
void Functionc317f0(void* a_ctx, Hostc317f0* a_host)
{
    if ((a_host->flagsb & 0x20u) != 0)
    {
        Calleec2fa40(a_ctx, a_host);
    }
}
