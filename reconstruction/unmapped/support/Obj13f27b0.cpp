// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f27b0 Obj13f27b0::Function13f27b0
// CI hash: 0x13f27b0 ?Function13f27b0@Obj13f27b0@@QEAAAEAV1@PEAUDataA13f27b0@@@Z
// Adapted bodies: none.
#include "Obj13f27b0.h"

Obj13f27b0& Obj13f27b0::Function13f27b0(DataA13f27b0* a_arg1)
{
    Callee130c6e0();
    unk48 = 0;
    unk50 = 0;
    unk58 = 0;
    unk48 = a_arg1->unk48;
    unk50 = a_arg1->unk50;
    unk58 = a_arg1->unk58;
    a_arg1->unk48 = 0;
    a_arg1->unk50 = 0;
    a_arg1->unk58 = 0;
    return *this;
}
