// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138d9f0 Obj138d9f0::Function138d9f0
// CI hash: 0x138d9f0 ?Function138d9f0@Obj138d9f0@@QEAAAEAV1@PEAUDataA138d9f0@@@Z
// Adapted bodies: none.
#include "Obj138d9f0.h"

Obj138d9f0& Obj138d9f0::Function138d9f0(DataA138d9f0* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk02 = a_arg1->unk02;
    Callee1390360(&unk08, &a_arg1->unk08);
    Callee1390360(&unk38, &a_arg1->unk38);
    return *this;
}
