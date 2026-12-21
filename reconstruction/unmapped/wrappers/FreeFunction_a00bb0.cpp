// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa00bb0 Functiona00bb0
// CI hash: 0xa00bb0 ?Functiona00bb0@@YAPEAUItema00bb0@@PEAX0PEBUHosta00bb0@@@Z
// Adapted bodies: none
// Functiona00bb0, Hosta00bb0, Itema00bb0, ptr40, tag1a, unk00: GUESS(low) STANDIN
#include "FreeFunction_a00bb0.h"

// Returns the nested pointer when non-null and its tag equals 0x2b, otherwise null.
Itema00bb0* Functiona00bb0(void*, void*, const Hosta00bb0* a_host)
{
    Itema00bb0* item = a_host->ptr40;
    Itema00bb0* result = nullptr;
    if (item)
    {
        if (item->tag1a == 0x2bu)
        {
            result = item;
        }
    }
    return result;
}
