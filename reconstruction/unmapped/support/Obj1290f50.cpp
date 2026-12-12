// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1290f50 Obj1290f50::Function1290f50
// CI hash: 0x1290f50 ?Function1290f50@Obj1290f50@@QEAAIXZ
// Adapted bodies: none.
#include "Obj1290f50.h"

std::uint32_t Obj1290f50::Function1290f50()
{
    const auto result1 = Callee12fcaf0();
    if (result1 == 0)
    {
        return 0;
    }
    const auto result2 = Callee12fc5f0();
    return Callee12fca70(result2);
}
