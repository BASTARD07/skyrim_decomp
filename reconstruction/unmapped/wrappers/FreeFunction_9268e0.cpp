// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9268e0 Function9268e0
// CI hash: 0x9268e0 ?Function9268e0@@YAXPEAUHost9268e0@@@Z
// Adapted bodies: none
// Function9268e0, Host9268e0, Item9268e0, unk00, ptr18, unk20, item28, count30, val10, Callee9269e0: GUESS(low) STANDIN
#include "FreeFunction_9268e0.h"

// When the count is nonzero, converts the double field to integer and forwards to the callee.
void Function9268e0(Host9268e0* a_host)
{
    if (a_host->count30 > 0)
    {
        Callee9269e0(a_host->ptr18, static_cast<std::int32_t>(a_host->item28->val10));
    }
}
