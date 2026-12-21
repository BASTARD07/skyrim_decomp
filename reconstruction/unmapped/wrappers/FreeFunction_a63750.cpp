// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa63750 Functiona63750
// CI hash: 0xa63750 ?Functiona63750@@YAPEAXPEAX0PEBUHosta63750@@@Z
// Adapted bodies: none
// Functiona63750, Hosta63750, Innera63750, inner20, val40, unk00: GUESS(low) STANDIN
#include "FreeFunction_a63750.h"

// Ignores two leading arguments and returns a nested pointer field when the intermediate pointer is non-null.
void* Functiona63750(void*, void*, const Hosta63750* a_host)
{
    if (const Innera63750* inner = a_host->inner20)
    {
        return inner->val40;
    }
    return nullptr;
}
