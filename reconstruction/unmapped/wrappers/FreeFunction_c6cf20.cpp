// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc6cf20 Functionc6cf20
// CI hash: 0xc6cf20 ?Functionc6cf20@@YAPEA_NPEBUHostc6cf20@@PEA_N@Z
// Adapted bodies: none
// Functionc6cf20, Hostc6cf20, val8, unk00: GUESS(low) STANDIN
#include "FreeFunction_c6cf20.h"

// Writes whether a signed 32-bit member is non-negative into the output flag and returns it.
bool* Functionc6cf20(const Hostc6cf20* a_host, bool* a_out)
{
    *a_out = a_host->val8 >= 0;
    return a_out;
}
