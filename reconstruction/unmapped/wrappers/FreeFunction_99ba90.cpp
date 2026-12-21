// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x99ba90 Function99ba90
// CI hash: 0x99ba90 ?Function99ba90@@YAXPEAUHost99ba90@@@Z
// Adapted bodies: none
// Function99ba90, Callee99ec70_99ba90, Host99ba90, Member99ba90, member18, unk00: GUESS(low) STANDIN
#include "FreeFunction_99ba90.h"

// Forwards the pointer member to the engine callee when the member is non-null.
void Function99ba90(Host99ba90* a_host)
{
    if (a_host->member18) {
        Callee99ec70_99ba90(a_host->member18);
    }
}
