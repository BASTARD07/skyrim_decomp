// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f30e0 Obj10f30e0::Function10f30e0
// CI hash: 0x10f30e0 ?Function10f30e0@Obj10f30e0@@QEAAPEAUDataA10f30e0@@PEAU2@_KEM@Z
// Adapted bodies: none.
#include "Obj10f30e0.h"

DataA10f30e0* Obj10f30e0::Function10f30e0(DataA10f30e0* a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3, float a_arg4)
{
    const auto result = Callee1100150(unk10, a_arg2, a_arg3 != 0, a_arg4);
    a_arg1->unk00 = result;
    return a_arg1;
}
