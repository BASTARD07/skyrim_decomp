// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1384500 Obj1384500::Function1384500
// CI hash: 0x1384500 ?Function1384500@Obj1384500@@QEAAAEAV1@PEAUDataA1384500@@@Z
// Adapted bodies: none.
#include "Obj1384500.h"

Obj1384500& Obj1384500::Function1384500(DataA1384500* a_arg1)
{
    Callee1384270(this, a_arg1);
    Callee1384270(&unk220, &a_arg1->unk220);
    unk440 = a_arg1->unk440;
    unk442 = a_arg1->unk442;
    unk444 = a_arg1->unk444;
    return *this;
}
