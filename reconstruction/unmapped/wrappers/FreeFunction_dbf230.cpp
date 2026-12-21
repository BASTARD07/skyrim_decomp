// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdbf230 Functiondbf230
// CI hash: 0xdbf230 ?Functiondbf230@@YAXPEAUHostdbf230@@@Z
// Adapted bodies: none
// Functiondbf230, Hostdbf230, field138, unk00, Calleed125c0: GUESS(low) STANDIN
#include "FreeFunction_dbf230.h"

// Clears a 64-bit member field on the host and forwards to the callee.
void Functiondbf230(Hostdbf230* a_host)
{
    a_host->field138 = 0;
    Calleed125c0(a_host);
}
