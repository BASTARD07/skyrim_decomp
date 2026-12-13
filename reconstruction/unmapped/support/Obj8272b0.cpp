// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8272b0 Obj8272b0::Function8272b0
// CI hash: 0x8272b0 ?Function8272b0@Obj8272b0@@QEAA_NPEAUDataA8272b0@@@Z
// Adapted bodies: none.
#include "Obj8272b0.h"

bool Obj8272b0::Function8272b0(DataA8272b0* a_arg1)
{
    const auto result = Callee826ba0(this, a_arg1->unk00);
    if (result != 0)
    {
        Callee827300(this, a_arg1);
        return true;
    }
    return false;
}
