// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd6b400 Functiond6b400
// CI hash: 0xd6b400 ?Functiond6b400@@YAXPEAUHostd6b400@@@Z
// Adapted bodies: none
// Functiond6b400, Calleed11e50_d6b400, Hostd6b400, Subobjd6b400, subobj78, unk00: GUESS(low) STANDIN
#include "FreeFunction_d6b400.h"

// Forwards the embedded subobject member to its engine callee. Shares the same callee and offset as 0xdbd020.
void Functiond6b400(Hostd6b400* a_host)
{
    Calleed11e50_d6b400(&a_host->subobj78);
}
