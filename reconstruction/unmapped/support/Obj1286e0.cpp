// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1286e0 Obj1286e0::Function1286e0
// CI hash: 0x1286e0 ?Function1286e0@Obj1286e0@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj1286e0.h"

Obj1286e0& Obj1286e0::Function1286e0()
{
    unk00 = 0;
    unk08 = 0;
    const auto result = Callee128ec0();
    unk00 = result;
    return *this;
}
