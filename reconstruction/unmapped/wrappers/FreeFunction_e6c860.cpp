// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe6c860 Functione6c860
// CI hash: 0xe6c860 ?Functione6c860@@YAPEAUBlocke6c860@@PEBUHoste6c860@@PEAU1@@Z
// Adapted bodies: none
// Functione6c860, Hoste6c860, Blocke6c860, block20, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#include "FreeFunction_e6c860.h"

// Copies a four-word member from the host object into the output block and returns it.
Blocke6c860* Functione6c860(const Hoste6c860* a_host, Blocke6c860* a_out)
{
    a_out->w0 = a_host->block20.w0;
    a_out->w1 = a_host->block20.w1;
    a_out->w2 = a_host->block20.w2;
    a_out->w3 = a_host->block20.w3;
    return a_out;
}
