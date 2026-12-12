// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d4160 Obj13d4160::Function13d4160
// CI hash: 0x13d4160 ?Function13d4160@Obj13d4160@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj13d4160.h"

void Obj13d4160::Function13d4160(std::uint32_t a_arg1)
{
    Local13d4160 local;
    const auto result1 = Callee128f330(a_arg1);
    if (result1 != 0)
    {
        const auto result2 = Callee128f360(a_arg1);
        local.unk00 = result2;
        Callee13d32b0(this, &g_unk13d4160_0, &local);
    }
}
