// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xad8280 Objad8280::Functionad8280
// CI hash: 0xad8280 ?Functionad8280@Objad8280@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Objad8280.h"

Objad8280& Objad8280::Functionad8280()
{
    Localad8280 local;
    unk00 = 0;
    unk08 = 1;
    local.unk00 = 0x300001;
    local.unk04 = 0x10100;
    local.unk08 = 0x1000030;
    const auto result1 = Calleeaecb30(2, &local);
    PtrBad8280* const result2 = g_unkad8280_1(g_unkad8280_0);
    const auto result3 = Calleeaa3a10(result2->unk58, result1 & 0xFFFFFFF0);
    unk00 = result3;
    Calleeaecbb0(result1, 2, &local, result3);
    return *this;
}
