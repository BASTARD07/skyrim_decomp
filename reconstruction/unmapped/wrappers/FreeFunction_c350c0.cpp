// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc350c0 Functionc350c0
// CI hash: 0xc350c0 ?Functionc350c0@@YAXPEAXPEAUHostc350c0@@MM0@Z
// Adapted bodies: none
// Functionc350c0, Hostc350c0, Subc350c0, sub8, value, Calleec9cf10, unk00: GUESS(low) STANDIN
#include "FreeFunction_c350c0.h"

// Forwards an embedded subobject, two floats, and a trailing pointer to the callee.
void Functionc350c0(void*, Hostc350c0* a_host, float a_f0, float a_f1, void* a_arg)
{
    Calleec9cf10(&a_host->sub8, a_f0, a_f1, a_arg);
}
