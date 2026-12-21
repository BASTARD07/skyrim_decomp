// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd7f700 Functiond7f700
// CI hash: 0xd7f700 ?Functiond7f700@@YAPEAUBlockd7f700@@PEBUHostd7f700@@PEAU1@@Z
// Adapted bodies: none
// Functiond7f700, Hostd7f700, Blockd7f700, block28, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#include "FreeFunction_d7f700.h"

// Copies a four-word member from the host object into the output block and returns it.
Blockd7f700* Functiond7f700(const Hostd7f700* a_host, Blockd7f700* a_out)
{
    a_out->w0 = a_host->block28.w0;
    a_out->w1 = a_host->block28.w1;
    a_out->w2 = a_host->block28.w2;
    a_out->w3 = a_host->block28.w3;
    return a_out;
}
