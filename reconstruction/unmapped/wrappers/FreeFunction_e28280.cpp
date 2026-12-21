// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28280 Functione28280
// CI hash: 0xe28280 ?Functione28280@@YAXPEAXPEAUDste28280@@@Z
// Adapted bodies: none
// Functione28280, Dste28280, f0, f1, f2, unk00, unk18: GUESS(low) STANDIN
#include "FreeFunction_e28280.h"

// Clears three 64-bit fields on the destination object.
void Functione28280(void*, Dste28280* a_dst)
{
    a_dst->f0 = 0;
    a_dst->f1 = 0;
    a_dst->f2 = 0;
}
