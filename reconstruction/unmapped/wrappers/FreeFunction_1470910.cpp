// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1470910 Function1470910
// CI hash: 0x1470910 ?Function1470910@@YAXPEAUHost1470910@@@Z
// Adapted bodies: none
// Function1470910, Host1470910, flag190, unk00, Callee1382c70: GUESS(low) STANDIN
#include "FreeFunction_1470910.h"

// Sets a boolean member on the host object to true and forwards to the callee.
void Function1470910(Host1470910* a_host)
{
    a_host->flag190 = true;
    Callee1382c70(a_host);
}
