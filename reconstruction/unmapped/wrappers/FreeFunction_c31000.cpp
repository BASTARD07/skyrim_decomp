// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc31000 Functionc31000
// CI hash: 0xc31000 ?Functionc31000@@YAXPEAXPEAUHostc31000@@000@Z
// Adapted bodies: none
// Functionc31000, Hostc31000, Subc31000, sub8, value, unk00, Calleec9cbf0: GUESS(low) STANDIN
#include "FreeFunction_c31000.h"

// Forwards an embedded subobject of the second argument along with the fifth argument.
void Functionc31000(void*, Hostc31000* a_host, void*, void*, void* a_arg)
{
    Calleec9cbf0(&a_host->sub8, a_arg);
}
