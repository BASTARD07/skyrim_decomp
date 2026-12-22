// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf960d0 Functionf960d0
// Adapted bodies: none
#include "FreeFunction_f960d0.h"

// Copies all scalar and vector fields of a_src into a_dst.
void Functionf960d0(Dataf960d0* a_dst, const Dataf960d0* a_src)
{
    a_dst->f00 = a_src->f00;
    a_dst->f04 = a_src->f04;
    a_dst->f14 = a_src->f14;
    a_dst->f18 = a_src->f18;
    a_dst->f1C = a_src->f1C;
    a_dst->f20 = a_src->f20;
    a_dst->f30 = a_src->f30;
}
