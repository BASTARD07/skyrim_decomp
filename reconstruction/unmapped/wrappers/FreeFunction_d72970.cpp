// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd72970 Functiond72970
// CI hash: 0xd72970 ?Functiond72970@@YAPEAUPaird72970@@PEBUHostd72970@@PEAU1@@Z
// Adapted bodies: none
// Functiond72970, Hostd72970, Paird72970, pair28, first, second, unk00: GUESS(low) STANDIN
#include "FreeFunction_d72970.h"

// Copies a two-qword member from the host object into the output pair and returns it.
Paird72970* Functiond72970(const Hostd72970* a_host, Paird72970* a_out)
{
    a_out->first = a_host->pair28.first;
    a_out->second = a_host->pair28.second;
    return a_out;
}
