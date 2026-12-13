// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8f2280 Obj8f2280::Function8f2280
// CI hash: 0x8f2280 ?Function8f2280@Obj8f2280@@QEAAXXZ
// Adapted bodies: none.
#include "Obj8f2280.h"

void Obj8f2280::Function8f2280()
{
    const auto result1 = Callee8f1ad0(this);
    const auto result2 = Callee8f1b50(this);
    Callee8f1bd0(result1 - result2, g_unk8f2280_0, g_unk8f2280_1, g_unk8f2280_2);
}
