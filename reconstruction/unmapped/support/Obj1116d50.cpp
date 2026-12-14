// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1116d50 Obj1116d50::Function1116d50
// CI hash: 0x1116d50 ?Function1116d50@Obj1116d50@@QEBAIPEAUDataA1116d50@@PEAX11PEAUDataE1116d50@@@Z
// Adapted bodies: none.
#include "Obj1116d50.h"

std::uint32_t Obj1116d50::Function1116d50(DataA1116d50* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, DataE1116d50* a_arg5) const
{
    a_arg5->unk00 = a_arg1->unk00;
    const auto value = a_arg1->unk10;
    a_arg5->unk10 = value;
    return value;
}
