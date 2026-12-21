// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd3d970 Functiond3d970
// CI hash: 0xd3d970 ?Functiond3d970@@YAPEAUHostd3d970@@PEAU1@@Z
// Adapted bodies: none
// Functiond3d970, Hostd3d970, unk00, field7d0, field7d8, unk7e0, field800: GUESS(low) STANDIN
#include "FreeFunction_d3d970.h"

// Clears two 64-bit fields and a 32-bit field on the host object and returns it.
Hostd3d970* Functiond3d970(Hostd3d970* a_host)
{
    a_host->field7d0 = 0;
    a_host->field7d8 = 0;
    a_host->field800 = 0;
    return a_host;
}
