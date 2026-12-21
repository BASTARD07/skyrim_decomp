// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdd5ad0 Functiondd5ad0
// CI hash: 0xdd5ad0 ?Functiondd5ad0@@YAXPEBUHostdd5ad0@@@Z
// Adapted bodies: none
// Functiondd5ad0, Hostdd5ad0, ptr18, unk00, Calleed48580: GUESS(low) STANDIN
#include "FreeFunction_dd5ad0.h"

// Forwards the dereferenced pointer stored in the host member when non-null.
void Functiondd5ad0(const Hostdd5ad0* a_host)
{
    if (void* target = *a_host->ptr18)
    {
        Calleed48580(target);
    }
}
