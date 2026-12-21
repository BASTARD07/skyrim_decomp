// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe28240 Functione28240
// CI hash: 0xe28240 ?Functione28240@@YAXPEBUSrce28240@@PEAUDste28240@@@Z
// Adapted bodies: none
// Functione28240, Srce28240, Dste28240, f0, f1, f2, f3, unk00, unk18: GUESS(low) STANDIN
#include "FreeFunction_e28240.h"

// Copies two 64-bit fields and two 32-bit fields from source to destination.
void Functione28240(const Srce28240* a_src, Dste28240* a_dst)
{
    a_dst->f0 = a_src->f0;
    a_dst->f1 = a_src->f1;
    a_dst->f2 = a_src->f2;
    a_dst->f3 = a_src->f3;
}
