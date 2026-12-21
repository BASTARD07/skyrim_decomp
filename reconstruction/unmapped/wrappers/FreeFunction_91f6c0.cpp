// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x91f6c0 Function91f6c0
// CI hash: 0x91f6c0 ?Function91f6c0@@YAXPEAUHost91f6c0@@@Z
// Adapted bodies: none
// Function91f6c0, Host91f6c0, Item91f6c0, unk00, ptr18, unk20, item28, count30, val10, Callee91f1b0: GUESS(low) STANDIN
#include "FreeFunction_91f6c0.h"

// When the count is nonzero, converts the double field to integer and forwards to the callee.
void Function91f6c0(Host91f6c0* a_host)
{
    if (a_host->count30 > 0)
    {
        Callee91f1b0(a_host->ptr18, static_cast<std::int64_t>(a_host->item28->val10));
    }
}
