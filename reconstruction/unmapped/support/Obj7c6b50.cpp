// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7c6b50 Obj7c6b50::Function7c6b50
// CI hash: 0x7c6b50 ?Function7c6b50@Obj7c6b50@@QEAAPEAUDataD7c6b50@@PEAX0_KPEAU2@@Z
// Adapted bodies: none.
#include "Obj7c6b50.h"

DataD7c6b50* Obj7c6b50::Function7c6b50(void* a_arg1, void* a_arg2, std::uint64_t a_arg3, DataD7c6b50* a_arg4)
{
    const auto result = Callee6af190(a_arg3);
    a_arg4->unk00 = result;
    return a_arg4;
}
