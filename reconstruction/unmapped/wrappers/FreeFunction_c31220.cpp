// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc31220 Functionc31220
// CI hash: 0xc31220 ?Functionc31220@@YAXPEAXPEAUHostc31220@@MM0@Z
// Adapted bodies: none
// Functionc31220, Hostc31220, Subc31220, sub8, value, Calleec9cf10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c31220.h"

// Forwards an embedded subobject, two floats, and a trailing pointer to the callee.
void Functionc31220(void*, Hostc31220* a_host, float a_f0, float a_f1, void* a_arg)
{
    Calleec9cf10(&a_host->sub8, a_f0, a_f1, a_arg);
}
