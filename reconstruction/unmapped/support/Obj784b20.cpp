// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x784b20 Obj784b20::Function784b20
// CI hash: 0x784b20 ?Function784b20@Obj784b20@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj784b20.h"

void Obj784b20::Function784b20(std::uint64_t a_arg1)
{
    const auto result = Callee6e49e0();
    if (result != 0)
    {
        Callee669370(g_unk784b20_0, a_arg1);
        return;
    }
    Callee788a30(this, a_arg1);
}
