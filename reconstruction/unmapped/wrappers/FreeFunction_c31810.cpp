// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc31810 Functionc31810
// CI hash: 0xc31810 ?Functionc31810@@YAXPEAXPEAUHostc31810@@@Z
// Adapted bodies: none
// Functionc31810, Hostc31810, flagsb, Calleec2fa90, unk00: GUESS(low) STANDIN
#include "FreeFunction_c31810.h"

// Forwards both arguments to the callee when the tested flag bit is set.
void Functionc31810(void* a_ctx, Hostc31810* a_host)
{
    if ((a_host->flagsb & 0x20u) != 0)
    {
        Calleec2fa90(a_ctx, a_host);
    }
}
