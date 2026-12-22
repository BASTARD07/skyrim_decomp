// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd62e20 Functiond62e20
// CI hash: 0xd62e20 ?Functiond62e20@@YA_NPEBUHostd62e20@@@Z
// Adapted bodies: none
// Functiond62e20, Hostd62e20, flags348, unk00: GUESS(low) STANDIN
#include "FreeFunction_d62e20.h"

// Tests bit 1 of an 8-bit host member.
bool Functiond62e20(const Hostd62e20* a_host)
{
    return ((a_host->flags348 >> 1u) & 1u) != 0;
}
