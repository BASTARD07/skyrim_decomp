// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa16c80 Functiona16c80
// CI hash: 0xa16c80 ?Functiona16c80@@YAIPEAX0PEBUHosta16c80@@@Z
// Adapted bodies: none
// Functiona16c80, Hosta16c80, ptr10, val18, unk00, Callee3d8610: GUESS(low) STANDIN
#include "FreeFunction_a16c80.h"

// Forwards a non-null host pointer member and 32-bit field to the callee, or returns zero.
std::uint32_t Functiona16c80(void*, void*, const Hosta16c80* a_host)
{
    if (void* target = a_host->ptr10)
    {
        return Callee3d8610(target, a_host->val18);
    }
    return 0;
}
