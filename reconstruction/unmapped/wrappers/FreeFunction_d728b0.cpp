// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd728b0 Functiond728b0
// CI hash: 0xd728b0 ?Functiond728b0@@YAPEAUPaird728b0@@PEBUHostd728b0@@PEAU1@@Z
// Adapted bodies: none
// Functiond728b0, Hostd728b0, Paird728b0, pair20, first, second, unk00: GUESS(low) STANDIN
#include "FreeFunction_d728b0.h"

// Copies a two-qword member from the host object into the output pair and returns it.
Paird728b0* Functiond728b0(const Hostd728b0* a_host, Paird728b0* a_out)
{
    a_out->first = a_host->pair20.first;
    a_out->second = a_host->pair20.second;
    return a_out;
}
