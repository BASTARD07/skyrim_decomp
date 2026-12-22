// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1081860 Function1081860
// Adapted bodies: none
#include "FreeFunction_1081860.h"

// Calls Function105a8a0 and copies f40 and f50 from a_src into a_dst->f60 and a_dst->f50.
void Function1081860(Src1081860* a_src, Dst1081860* a_dst)
{
    Function105a8a0(a_src, a_dst);
    const Vec4_1081860 v40 = a_src->f40;
    a_dst->f60 = v40;
    const Vec4_1081860 v50 = a_src->f50;
    a_dst->f50 = v50;
}
