// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc53b20 Functionc53b20
// CI hash: 0xc53b20 ?Functionc53b20@@YAXPEBUBlockc53b20@@PEAU1@@Z
// Adapted bodies: none
// Functionc53b20, Blockc53b20, w0, w1, w2, w3: GUESS(low) STANDIN
#include "FreeFunction_c53b20.h"

// Copies four 32-bit fields from the first object into the second object.
void Functionc53b20(const Blockc53b20* a_src, Blockc53b20* a_dst)
{
    a_dst->w0 = a_src->w0;
    a_dst->w1 = a_src->w1;
    a_dst->w2 = a_src->w2;
    a_dst->w3 = a_src->w3;
}
