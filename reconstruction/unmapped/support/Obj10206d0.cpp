// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10206d0 Obj10206d0::Function10206d0
// CI hash: 0x10206d0 ?Function10206d0@Obj10206d0@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj10206d0.h"

std::uint32_t Obj10206d0::Function10206d0(std::uint64_t a_arg1)
{
    if (a_arg1 == 0)
    {
        return 0x80070057;
    }
    Callee1020770(this);
    if (g_unk10206d0_1 != 2)
    {
        Calleecde810(&g_unk10206d0_0, &g_unk10206d0_1);
    }
    const auto result = Calleecde250(&g_unk10206d0_0, a_arg1, 0x10, 1);
    unk00 = result;
    if (result == 0)
    {
        Callee1020770(this);
        return 0x8007000E;
    }
    unk08 = a_arg1;
    return 0;
}
