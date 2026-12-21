// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92770 Functionf92770
// CI hash: 0xf92770 ?Functionf92770@@YAPEAUHostf92770@@PEAU1@@Z
// Adapted bodies: none
// Functionf92770, Hostf92770, unk00, field04, field0c: GUESS(low) STANDIN
#include "FreeFunction_f92770.h"

// Clears two 64-bit fields starting at offset 0x4 and returns the host pointer.
Hostf92770* Functionf92770(Hostf92770* a_host)
{
    a_host->field04 = 0;
    a_host->field0c = 0;
    return a_host;
}
