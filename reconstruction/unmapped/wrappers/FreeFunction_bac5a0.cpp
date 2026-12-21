// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbac5a0 Functionbac5a0
// CI hash: 0xbac5a0 ?Functionbac5a0@@YAXPEAUHostbac5a0@@@Z
// Adapted bodies: none
// Functionbac5a0, Hostbac5a0, ptr00, size08, cap0c, storage10: GUESS(low) STANDIN
#include "FreeFunction_bac5a0.h"

// Initializes inline buffer metadata to point to embedded storage with zero size and 0x80000020 capacity flags.
void Functionbac5a0(Hostbac5a0* a_host)
{
    a_host->size08 = 0;
    a_host->ptr00 = a_host->storage10;
    a_host->cap0c = 0x80000020u;
}
