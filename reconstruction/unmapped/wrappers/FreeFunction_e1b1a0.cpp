// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe1b1a0 Functione1b1a0
// CI hash: 0xe1b1a0 ?Functione1b1a0@@YAPEAUBlocke1b1a0@@PEBUHoste1b1a0@@PEAU1@@Z
// Adapted bodies: none
// Functione1b1a0, Hoste1b1a0, Blocke1b1a0, block8, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#include "FreeFunction_e1b1a0.h"

// Copies a four-word member from the host object into the output block and returns it.
Blocke1b1a0* Functione1b1a0(const Hoste1b1a0* a_host, Blocke1b1a0* a_out)
{
    a_out->w0 = a_host->block8.w0;
    a_out->w1 = a_host->block8.w1;
    a_out->w2 = a_host->block8.w2;
    a_out->w3 = a_host->block8.w3;
    return a_out;
}
