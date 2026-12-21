// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28d10 Functione28d10
// CI hash: 0xe28d10 ?Functione28d10@@YAPEAUBlocke28d10@@PEBUHoste28d10@@PEAU1@@Z
// Adapted bodies: none
// Functione28d10, Hoste28d10, Blocke28d10, block64, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#include "FreeFunction_e28d10.h"

// Copies a four-word member from the host object into the output block and returns it.
Blocke28d10* Functione28d10(const Hoste28d10* a_host, Blocke28d10* a_out)
{
    a_out->w0 = a_host->block64.w0;
    a_out->w1 = a_host->block64.w1;
    a_out->w2 = a_host->block64.w2;
    a_out->w3 = a_host->block64.w3;
    return a_out;
}
