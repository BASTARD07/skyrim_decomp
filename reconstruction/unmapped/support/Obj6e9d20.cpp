// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6e9d20 Obj6e9d20::Function6e9d20
// CI hash: 0x6e9d20 ?Function6e9d20@Obj6e9d20@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj6e9d20.h"

void Obj6e9d20::Function6e9d20(std::uint64_t a_arg1)
{
    if (unk10 != 0)
    {
        Callee709310(this, a_arg1);
        return;
    }
    if (unk08 != 0)
    {
        Callee72dbf0(this, a_arg1);
        return;
    }
    const auto result = unk20->Vfunc3B(a_arg1, 0, g_unk6e9d20_0, 0);
    if (result != 0)
    {
        Callee687080(a_arg1, 0);
    }
}
