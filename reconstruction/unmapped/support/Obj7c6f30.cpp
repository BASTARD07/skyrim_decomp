// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c6f30 Obj7c6f30::Function7c6f30
// CI hash: 0x7c6f30 ?Function7c6f30@Obj7c6f30@@QEAAPEAUDataD7c6f30@@PEAX0PEAUDataC7c6f30@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj7c6f30.h"

DataD7c6f30* Obj7c6f30::Function7c6f30(void* a_arg1, void* a_arg2, DataC7c6f30* a_arg3, DataD7c6f30* a_arg4)
{
    const auto result1 = Callee6ca140(a_arg3, 0);
    const auto result2 = Callee41ef20(a_arg3 != nullptr ? &a_arg3->unkB8 : nullptr, result1, 0);
    a_arg4->unk00 = result2;
    return a_arg4;
}
