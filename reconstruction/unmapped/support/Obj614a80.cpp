// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x614a80 Obj614a80::Function614a80
// CI hash: 0x614a80 ?Function614a80@Obj614a80@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj614a80.h"

void Obj614a80::Function614a80(std::uint64_t a_arg1)
{
    Callee61ee40(a_arg1, this);
    const auto result = Callee159ac20(unk00);
    if (result != 0)
    {
        Calleeeb11e0(&unk18, this);
    }
    unk64 = 2;
}
