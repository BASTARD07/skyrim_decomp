// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11166d0 Obj11166d0::Function11166d0
// CI hash: 0x11166d0 ?Function11166d0@Obj11166d0@@QEBAIPEAUDataA11166d0@@PEAX11PEAUDataE11166d0@@@Z
// Adapted bodies: none.
#include "Obj11166d0.h"

std::uint32_t Obj11166d0::Function11166d0(DataA11166d0* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, DataE11166d0* a_arg5) const
{
    a_arg5->unk00 = a_arg1->unk00;
    const auto value = a_arg1->unk10;
    a_arg5->unk10 = value;
    return value;
}
