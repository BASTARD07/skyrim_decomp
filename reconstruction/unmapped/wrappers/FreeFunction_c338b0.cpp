// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc338b0 Functionc338b0
// CI hash: 0xc338b0 ?Functionc338b0@@YAXPEAXPEAUHostc338b0@@MM0@Z
// Adapted bodies: none
// Functionc338b0, Hostc338b0, Subc338b0, sub8, value, Calleec9cf10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c338b0.h"

// Forwards an embedded subobject, two floats, and a trailing pointer to the callee.
void Functionc338b0(void*, Hostc338b0* a_host, float a_f0, float a_f1, void* a_arg)
{
    Calleec9cf10(&a_host->sub8, a_f0, a_f1, a_arg);
}
