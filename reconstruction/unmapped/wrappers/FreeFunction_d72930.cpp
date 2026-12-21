// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd72930 Functiond72930
// CI hash: 0xd72930 ?Functiond72930@@YAPEAUPaird72930@@PEBUHostd72930@@PEAU1@@Z
// Adapted bodies: none
// Functiond72930, Hostd72930, Paird72930, pair38, first, second, unk00: GUESS(low) STANDIN
#include "FreeFunction_d72930.h"

// Copies a two-qword member from the host object into the output pair and returns it.
Paird72930* Functiond72930(const Hostd72930* a_host, Paird72930* a_out)
{
    a_out->first = a_host->pair38.first;
    a_out->second = a_host->pair38.second;
    return a_out;
}
