// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd357a0 Functiond357a0
// CI hash: 0xd357a0 ?Functiond357a0@@YA_NPEBUHostd357a0@@@Z
// Adapted bodies: none
// Functiond357a0, Hostd357a0, flagse8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d357a0.h"

// Returns the lowest flag bit from the host object.
bool Functiond357a0(const Hostd357a0* a_host)
{
    return (a_host->flagse8 & 1u) != 0;
}
