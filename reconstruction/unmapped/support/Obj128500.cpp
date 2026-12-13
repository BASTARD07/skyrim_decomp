// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128500 Obj128500::Function128500
// CI hash: 0x128500 ?Function128500@Obj128500@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj128500.h"

Obj128500& Obj128500::Function128500()
{
    unk00 = 0;
    unk08 = 0;
    const auto result = Callee128ec0();
    unk00 = result;
    return *this;
}
