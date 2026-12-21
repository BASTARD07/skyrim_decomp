// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc31a50 Functionc31a50
// CI hash: 0xc31a50 ?Functionc31a50@@YAXPEAXPEAUHostc31a50@@0@Z
// Adapted bodies: none
// Functionc31a50, Hostc31a50, Subc31a50, flagsb, sub14, value, unk00, unkc, Calleec9cdc0: GUESS(low) STANDIN
#include "FreeFunction_c31a50.h"

// Forwards an embedded subobject and third argument when flag bit 0x20 is clear.
void Functionc31a50(void*, Hostc31a50* a_host, void* a_arg)
{
    if ((a_host->flagsb & 0x20u) == 0)
    {
        Calleec9cdc0(&a_host->sub14, a_arg);
    }
}
