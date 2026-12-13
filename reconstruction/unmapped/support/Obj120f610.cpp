// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120f610 Obj120f610::Function120f610
// CI hash: 0x120f610 ?Function120f610@Obj120f610@@SAMMPEAUDataA120f610@@@Z
// Adapted bodies: none.
#include "Obj120f610.h"

float Obj120f610::Function120f610(float a_arg0, DataA120f610* a_arg1)
{
    if (!(a_arg0 > 1.0f))
    {
        return a_arg0 * a_arg1->unk10;
    }
    if (!(a_arg0 > 2.0f))
    {
        return ((2.0f - a_arg0) * a_arg1->unk10) + ((a_arg0 - 1.0f) * a_arg1->unk14);
    }
    return (a_arg0 - 1.0f) * a_arg1->unk14;
}
