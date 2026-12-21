// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd5d010 Functiond5d010
// CI hash: 0xd5d010 ?Functiond5d010@@YAXPEAUHostd5d010@@PEAX@Z
// Adapted bodies: none
// Functiond5d010, Hostd5d010, vala, unk00, Calleed5f4c0: GUESS(low) STANDIN
#include "FreeFunction_d5d010.h"

// Forwards the host, a 16-bit member field, and the second argument to the callee.
void Functiond5d010(Hostd5d010* a_host, void* a_arg)
{
    Calleed5f4c0(a_host, a_host->vala, a_arg);
}
