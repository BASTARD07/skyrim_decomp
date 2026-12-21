// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdd5120 Functiondd5120
// CI hash: 0xdd5120 ?Functiondd5120@@YAIPEAUHostdd5120@@PEAX11E@Z
// Adapted bodies: none
// Functiondd5120, Hostdd5120, flag24, unk00: GUESS(low) STANDIN
#include "FreeFunction_dd5120.h"

// Stores the fifth byte argument into a host member and returns 1.
std::uint32_t Functiondd5120(Hostdd5120* a_host, void*, void*, void*, std::uint8_t a_value)
{
    a_host->flag24 = a_value;
    return 1;
}
