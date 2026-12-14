// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b9d80 Obj15b9d80::Function15b9d80
// CI hash: 0x15b9d80 ?Function15b9d80@Obj15b9d80@@QEAAIXZ
// Adapted bodies: none.
#include "Obj15b9d80.h"

std::uint32_t Obj15b9d80::Function15b9d80()
{
    PtrA15b9d80* const result1 = Callee1188a0();
    result1->unk00 |= 4;
    PtrB15b9d80* const result2 = Callee2d6b10();
    result2->unk00 |= 2;
    return 0;
}
