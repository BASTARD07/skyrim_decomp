// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe0eaf0 Functione0eaf0
// CI hash: 0xe0eaf0 ?Functione0eaf0@@YAPEAUBlocke0eaf0@@PEBUHoste0eaf0@@PEAU1@@Z
// Adapted bodies: none
// Functione0eaf0, Hoste0eaf0, Blocke0eaf0, block28, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#include "FreeFunction_e0eaf0.h"

// Copies a four-word member from the host object into the output block and returns it.
Blocke0eaf0* Functione0eaf0(const Hoste0eaf0* a_host, Blocke0eaf0* a_out)
{
    a_out->w0 = a_host->block28.w0;
    a_out->w1 = a_host->block28.w1;
    a_out->w2 = a_host->block28.w2;
    a_out->w3 = a_host->block28.w3;
    return a_out;
}
