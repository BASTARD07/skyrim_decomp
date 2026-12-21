// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdf9610 Functiondf9610
// CI hash: 0xdf9610 ?Functiondf9610@@YAPEAIPEBUHostdf9610@@PEAI@Z
// Adapted bodies: none
// Functiondf9610, Hostdf9610, field48, unk00: GUESS(low) STANDIN
#include "FreeFunction_df9610.h"

// Copies a 32-bit member field into the output pointer and returns it.
std::uint32_t* Functiondf9610(const Hostdf9610* a_host, std::uint32_t* a_out)
{
    *a_out = a_host->field48;
    return a_out;
}
