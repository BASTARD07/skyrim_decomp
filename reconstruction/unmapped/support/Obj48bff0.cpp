// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x48bff0 Obj48bff0::Function48bff0
// CI hash: 0x48bff0 ?Function48bff0@Obj48bff0@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj48bff0.h"

void Obj48bff0::Function48bff0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Callee639f00(a_arg1, this, 4, 4, 0);
    if (unk08 != nullptr)
    {
        PtrA48bff0* const result = unk08->Vfunc05();
        Callee639b90(a_arg1, result->unk00, 0);
        unk08->Vfunc06(a_arg1, a_arg2);
        return;
    }
    Callee639b90(a_arg1, &g_unk48bff0_0, 0);
}
