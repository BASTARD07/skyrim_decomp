// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc01500 Functionc01500
// CI hash: 0xc01500 ?Functionc01500@@YAXPEAUHostc01500@@@Z
// Adapted bodies: none
// Functionc01500, Hostc01500, b18, b19, unk00: GUESS(low) STANDIN
#include "FreeFunction_c01500.h"

// Replaces the byte pair (0x14, 0x02) with (0x1d, 0x00) when matched.
void Functionc01500(Hostc01500* a_host)
{
    if (a_host->b18 == 0x14u && a_host->b19 == 0x2u)
    {
        a_host->b18 = 0x1du;
        a_host->b19 = 0x0u;
    }
}
