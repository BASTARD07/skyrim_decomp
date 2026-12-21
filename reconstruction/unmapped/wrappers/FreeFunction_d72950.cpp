// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd72950 Functiond72950
// CI hash: 0xd72950 ?Functiond72950@@YAPEAUPaird72950@@PEBUHostd72950@@PEAU1@@Z
// Adapted bodies: none
// Functiond72950, Hostd72950, Paird72950, pair18, first, second, unk00: GUESS(low) STANDIN
#include "FreeFunction_d72950.h"

// Copies a two-qword member from the host object into the output pair and returns it.
Paird72950* Functiond72950(const Hostd72950* a_host, Paird72950* a_out)
{
    a_out->first = a_host->pair18.first;
    a_out->second = a_host->pair18.second;
    return a_out;
}
