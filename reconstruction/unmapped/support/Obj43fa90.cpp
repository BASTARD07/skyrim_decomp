// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x43fa90 Obj43fa90::Function43fa90
// CI hash: 0x43fa90 ?Function43fa90@Obj43fa90@@QEAAMPEAUDataA43fa90@@M@Z
// Adapted bodies: none.
#include "Obj43fa90.h"

float Obj43fa90::Function43fa90(DataA43fa90* a_arg1, float a_arg2)
{
    const auto result = Callee43fdb0(a_arg1->unk164 * unk78, 3);
    a_arg1->unk15C = result * a_arg2;
    return result * a_arg2;
}
