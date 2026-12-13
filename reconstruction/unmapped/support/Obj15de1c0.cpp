// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15de1c0 Obj15de1c0::Function15de1c0
// CI hash: 0x15de1c0 ?Function15de1c0@Obj15de1c0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj15de1c0.h"

std::uint32_t Obj15de1c0::Function15de1c0()
{
    const auto result1 = Callee15de200(this);
    const auto result2 = Callee15de200(this);
    return result2 + (result1 << 0x10);
}
