// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd35490 Functiond35490
// CI hash: 0xd35490 ?Functiond35490@@YAEPEBUHostd35490@@@Z
// Adapted bodies: none
// Functiond35490, Hostd35490, flagsea, unk00: GUESS(low) STANDIN
#include "FreeFunction_d35490.h"

// Extracts the low two bits of an 8-bit host member.
std::uint8_t Functiond35490(const Hostd35490* a_host)
{
    return a_host->flagsea & 3u;
}
