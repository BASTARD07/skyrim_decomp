// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd5d000 Functiond5d000
// CI hash: 0xd5d000 ?Functiond5d000@@YAXPEAUHostd5d000@@PEAX@Z
// Adapted bodies: none
// Functiond5d000, Hostd5d000, val8, unk00, Calleed5f4c0: GUESS(low) STANDIN
#include "FreeFunction_d5d000.h"

// Forwards the host, a 16-bit member field, and the second argument to the callee.
void Functiond5d000(Hostd5d000* a_host, void* a_arg)
{
    Calleed5f4c0(a_host, a_host->val8, a_arg);
}
