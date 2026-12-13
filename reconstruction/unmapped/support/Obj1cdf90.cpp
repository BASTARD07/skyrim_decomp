// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1cdf90 Obj1cdf90::Function1cdf90
// CI hash: 0x1cdf90 ?Function1cdf90@Obj1cdf90@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj1cdf90.h"

std::uint32_t Obj1cdf90::Function1cdf90(std::uint64_t a_arg1)
{
    Callee1ccf10(this, a_arg1);
    unk38->Vfunc06(0, g_unk1cdf90_0);
    const auto result = Callee1cfe50(this, g_unk1cdf90_1, g_unk1cdf90_2);
    if (g_unk1cdf90_1 != 0 && g_unk1cdf90_2 != 0)
    {
        ++unk430;
    }
    Callee1e7110(a_arg1);
    return result;
}
