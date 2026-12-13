// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121e9a0 Obj121e9a0::Function121e9a0
// CI hash: 0x121e9a0 ?Function121e9a0@Obj121e9a0@@QEAAIPEAUDataA121e9a0@@@Z
// Adapted bodies: none.
#include "Obj121e9a0.h"

std::uint32_t Obj121e9a0::Function121e9a0(DataA121e9a0* a_arg1)
{
    Local121e9a0 local;
    a_arg1->Vfunc0D(&unk40);
    Callee121fcb0(a_arg1, &unk48);
    Callee121ffe0(&unk60, a_arg1);
    a_arg1->Vfunc04(&local);
    const auto value = local.unk00;
    unk68 = value;
    return value;
}
