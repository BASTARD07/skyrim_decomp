// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f1ba0 Obj10f1ba0::Function10f1ba0
// CI hash: 0x10f1ba0 ?Function10f1ba0@Obj10f1ba0@@QEAAPEAUDataA10f1ba0@@PEAU2@IE@Z
// Adapted bodies: none.
#include "Obj10f1ba0.h"

DataA10f1ba0* Obj10f1ba0::Function10f1ba0(DataA10f1ba0* a_arg1, std::uint32_t a_arg2, std::uint8_t a_arg3)
{
    const auto result = Callee10fc260(unk10, a_arg2, a_arg3 != 0);
    a_arg1->unk00 = result;
    return a_arg1;
}
