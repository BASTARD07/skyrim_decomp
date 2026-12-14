// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1317400 Obj1317400::Function1317400
// CI hash: 0x1317400 ?Function1317400@Obj1317400@@QEAAIXZ
// Adapted bodies: none.
#include "Obj1317400.h"

std::uint32_t Obj1317400::Function1317400()
{
    const auto result = g_unk1317400_0(0x10);
    if (result != 0xFFFFFFFF)
    {
        return Callee1316430(result);
    }
    return 0;
}
