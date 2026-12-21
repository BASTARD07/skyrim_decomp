// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc53360 Functionc53360
// CI hash: 0xc53360 ?Functionc53360@@YAXPEBUBlockc53360@@PEAU1@@Z
// Adapted bodies: none
// Functionc53360, Blockc53360, w0, w1, w2, w3: GUESS(low) STANDIN
#include "FreeFunction_c53360.h"

// Copies four 32-bit fields from the first object into the second object.
void Functionc53360(const Blockc53360* a_src, Blockc53360* a_dst)
{
    a_dst->w0 = a_src->w0;
    a_dst->w1 = a_src->w1;
    a_dst->w2 = a_src->w2;
    a_dst->w3 = a_src->w3;
}
