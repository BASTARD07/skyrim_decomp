// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x99ba10 Function99ba10
// CI hash: 0x99ba10 ?Function99ba10@@YAXPEAUHost99ba10@@@Z
// Adapted bodies: none
// Function99ba10, Callee99ed70_99ba10, Host99ba10, Member99ba10, member18, unk00: GUESS(low) STANDIN
#include "FreeFunction_99ba10.h"

// Forwards the pointer member to the engine callee when the member is non-null.
void Function99ba10(Host99ba10* a_host)
{
    if (a_host->member18) {
        Callee99ed70_99ba10(a_host->member18);
    }
}
