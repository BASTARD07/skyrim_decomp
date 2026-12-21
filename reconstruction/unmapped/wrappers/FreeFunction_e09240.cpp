// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe09240 Functione09240
// CI hash: 0xe09240 ?Functione09240@@YAPEAUBlocke09240@@PEBUHoste09240@@PEAU1@@Z
// Adapted bodies: none
// Functione09240, Hoste09240, Blocke09240, block20, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#include "FreeFunction_e09240.h"

// Copies a four-word member from the host object into the output block and returns it.
Blocke09240* Functione09240(const Hoste09240* a_host, Blocke09240* a_out)
{
    a_out->w0 = a_host->block20.w0;
    a_out->w1 = a_host->block20.w1;
    a_out->w2 = a_host->block20.w2;
    a_out->w3 = a_host->block20.w3;
    return a_out;
}
