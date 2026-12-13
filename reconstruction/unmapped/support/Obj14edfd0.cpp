// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14edfd0 Obj14edfd0::Function14edfd0
// CI hash: 0x14edfd0 ?Function14edfd0@Obj14edfd0@@QEAAX_KI@Z
// Adapted bodies: none.
#include "Obj14edfd0.h"

void Obj14edfd0::Function14edfd0(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    const auto result1 = Callee1543e90(unk1D8, a_arg1, 2);
    Callee153e620(unk180, result1, result1);
    const auto result3 = Callee1540ae0(unk190, result1, result1);
    if (a_arg2 != result3)
    {
        Callee14ee060(g_unk14edfd0_0, 0x22, result3, a_arg2, 0);
    }
}
