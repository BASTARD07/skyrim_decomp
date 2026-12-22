// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd48500 Functiond48500
// CI hash: 0xd48500 ?Functiond48500@@YAPEAEPEBUHostd48500@@PEAE@Z
// Adapted bodies: none
// Functiond48500, Hostd48500, flags8, unk00: GUESS(low) STANDIN
#include "FreeFunction_d48500.h"

// Masks an 8-bit host member with 0x5f, stores it into the output pointer, and returns the output pointer.
std::uint8_t* Functiond48500(const Hostd48500* a_host, std::uint8_t* a_out)
{
    *a_out = a_host->flags8 & 0x5fu;
    return a_out;
}
