// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a1870 Obj11a1870::Function11a1870
// CI hash: 0x11a1870 ?Function11a1870@Obj11a1870@@SAXPEAV1@_K1@Z
// Adapted bodies: none.
#include "Obj11a1870.h"

void Obj11a1870::Function11a1870(Obj11a1870* a_arg0, std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (a_arg0 != nullptr)
    {
        const auto result = Callee15a99c6(a_arg1, 1, a_arg2, a_arg0->unk128);
        if (result != a_arg2)
        {
            Callee11a14b0(a_arg0, &g_unk11a1870_0);
        }
    }
}
