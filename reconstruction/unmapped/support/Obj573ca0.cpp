// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x573ca0 Obj573ca0::Function573ca0
// CI hash: 0x573ca0 ?Function573ca0@Obj573ca0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj573ca0.h"

void Obj573ca0::Function573ca0(std::uint32_t a_arg1)
{
    if (a_arg1 == 0)
    {
        unkF8 = 1;
        if (unkF9 != a_arg1)
        {
            Callee572190();
        }
        return;
    }
    if (a_arg1 == 0x5D)
    {
        const auto result = Callee1252f90(g_unk573ca0_0);
        if (result != 0)
        {
            Callee5738d0(this);
        }
    }
}
