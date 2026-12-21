// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdf9600 Functiondf9600
// CI hash: 0xdf9600 ?Functiondf9600@@YAXPEAUHostdf9600@@@Z
// Adapted bodies: none
// Functiondf9600, Hostdf9600, field30, target38, unk00, Calleed81a30: GUESS(low) STANDIN
#include "FreeFunction_df9600.h"

// Forwards two host pointer fields and the host pointer itself to the callee.
void Functiondf9600(Hostdf9600* a_host)
{
    Calleed81a30(a_host->target38, a_host, a_host->field30);
}
