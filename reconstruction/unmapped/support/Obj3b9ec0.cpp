// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b9ec0 Obj3b9ec0::Function3b9ec0
// CI hash: 0x3b9ec0 ?Function3b9ec0@Obj3b9ec0@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj3b9ec0.h"

void Obj3b9ec0::Function3b9ec0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (unk1A != 0x2B)
    {
        if (unk1A != 0x4E)
        {
            Callee3b9f30(Callee1eb3f0(this), a_arg2, a_arg1);
            return;
        }
        Calleeeb11e0(a_arg1, &unk48);
        return;
    }
    Callee3be360(this, a_arg1);
}
