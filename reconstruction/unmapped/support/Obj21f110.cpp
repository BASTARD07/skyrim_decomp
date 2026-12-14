// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x21f110 Obj21f110::Function21f110
// CI hash: 0x21f110 ?Function21f110@Obj21f110@@QEAAIPEAUDataA21f110@@@Z
// Adapted bodies: none.
#include "Obj21f110.h"

std::uint32_t Obj21f110::Function21f110(DataA21f110* a_arg1)
{
    PtrA21f110* const result = Callee21fd70();
    result->unk00 = a_arg1->unk00;
    a_arg1->unk00 = 0;
    return unk30 - 1;
}
