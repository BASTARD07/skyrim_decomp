// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc31830 Functionc31830
// CI hash: 0xc31830 ?Functionc31830@@YAXPEAXPEAUHostc31830@@000@Z
// Adapted bodies: none
// Functionc31830, Hostc31830, Subc31830, flagsb, sub14, value, unk00, unkc, Calleec2fac0, Calleec9cbf0: GUESS(low) STANDIN
#include "FreeFunction_c31830.h"

// Dispatches to the first callee when flag bit 0x20 is set, otherwise forwards an embedded subobject to the second callee.
void Functionc31830(void* a_ctx, Hostc31830* a_host, void* a_a2, void* a_a3, void* a_arg)
{
    if ((a_host->flagsb & 0x20u) != 0)
    {
        Calleec2fac0(a_ctx, a_host, a_a2, a_a3, a_arg);
    }
    else
    {
        Calleec9cbf0(&a_host->sub14, a_arg);
    }
}
