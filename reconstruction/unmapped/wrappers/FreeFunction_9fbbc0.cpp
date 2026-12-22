// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9fbbc0 Function9fbbc0
// CI hash: 0x9fbbc0 ?Function9fbbc0@@YAIPEAX0PEBUHost9fbbc0@@@Z
// Adapted bodies: none
// Function9fbbc0, Host9fbbc0, ptr50, unk00, Callee5d26e0: GUESS(low) STANDIN
#include "FreeFunction_9fbbc0.h"

// Ignores two leading arguments and forwards a non-null host pointer member, or returns zero.
std::uint32_t Function9fbbc0(void*, void*, const Host9fbbc0* a_host)
{
    if (void* target = a_host->ptr50)
    {
        return Callee5d26e0(target);
    }
    return 0;
}
