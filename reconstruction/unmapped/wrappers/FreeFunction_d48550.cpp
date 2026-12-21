// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd48550 Functiond48550
// CI hash: 0xd48550 ?Functiond48550@@YAPEAEPEBUHostd48550@@PEAE@Z
// Adapted bodies: none
// Functiond48550, Hostd48550, flag8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d48550.h"

// Stores 0xf when the host flag is set or 0x7 otherwise into the output byte and returns the output pointer.
std::uint8_t* Functiond48550(const Hostd48550* a_host, std::uint8_t* a_out)
{
    *a_out = a_host->flag8 ? 0xfu : 0x7u;
    return a_out;
}
